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

// Function: sub_005B1328
// Address: 0x5b1328 - 0x5b14b8
void sub_005B1328_0x5b1328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B1328_0x5b1328");
#endif

    switch (ctx->pc) {
        case 0x5b137cu: goto label_5b137c;
        case 0x5b13d4u: goto label_5b13d4;
        case 0x5b1440u: goto label_5b1440;
        case 0x5b1450u: goto label_5b1450;
        case 0x5b1464u: goto label_5b1464;
        default: break;
    }

    ctx->pc = 0x5b1328u;

    // 0x5b1328: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x5b1328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x5b132c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x5b132cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x5b1330: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x5b1330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x5b1334: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x5b1334u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b1338: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x5b1338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x5b133c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x5b133cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b1340: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x5b1340u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b1344: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x5b1344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x5b1348: 0x2951025  or          $v0, $s4, $s5
    ctx->pc = 0x5b1348u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) | GPR_U64(ctx, 21));
    // 0x5b134c: 0x220b02d  daddu       $s6, $s1, $zero
    ctx->pc = 0x5b134cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b1350: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x5b1350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x5b1354: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x5b1354u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b1358: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x5b1358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x5b135c: 0x2631ffac  addiu       $s1, $s1, -0x54
    ctx->pc = 0x5b135cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967212));
    // 0x5b1360: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x5b1360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x5b1364: 0x280182d  daddu       $v1, $s4, $zero
    ctx->pc = 0x5b1364u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b1368: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x5b1368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x5b136c: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x5b136cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x5b1370: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x5B1370u;
    {
        const bool branch_taken_0x5b1370 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B1374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B1370u;
        // 0x5b1374: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b1370) {
            ctx->pc = 0x5B13D0u;
            goto label_5b13d0;
        }
    }
    ctx->pc = 0x5B1378u;
    // 0x5b1378: 0x26820040  addiu       $v0, $s4, 0x40
    ctx->pc = 0x5b1378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 64));
label_5b137c:
    // 0x5b137c: 0x68650007  ldl         $a1, 0x7($v1)
    ctx->pc = 0x5b137cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x5b1380: 0x6c650000  ldr         $a1, 0x0($v1)
    ctx->pc = 0x5b1380u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x5b1384: 0x6866000f  ldl         $a2, 0xF($v1)
    ctx->pc = 0x5b1384u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x5b1388: 0x6c660008  ldr         $a2, 0x8($v1)
    ctx->pc = 0x5b1388u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x5b138c: 0x68670017  ldl         $a3, 0x17($v1)
    ctx->pc = 0x5b138cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x5b1390: 0x6c670010  ldr         $a3, 0x10($v1)
    ctx->pc = 0x5b1390u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x5b1394: 0x6868001f  ldl         $t0, 0x1F($v1)
    ctx->pc = 0x5b1394u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x5b1398: 0x6c680018  ldr         $t0, 0x18($v1)
    ctx->pc = 0x5b1398u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x5b139c: 0xb0850007  sdl         $a1, 0x7($a0)
    ctx->pc = 0x5b139cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b13a0: 0xb4850000  sdr         $a1, 0x0($a0)
    ctx->pc = 0x5b13a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b13a4: 0xb086000f  sdl         $a2, 0xF($a0)
    ctx->pc = 0x5b13a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b13a8: 0xb4860008  sdr         $a2, 0x8($a0)
    ctx->pc = 0x5b13a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b13ac: 0xb0870017  sdl         $a3, 0x17($a0)
    ctx->pc = 0x5b13acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b13b0: 0xb4870010  sdr         $a3, 0x10($a0)
    ctx->pc = 0x5b13b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b13b4: 0xb088001f  sdl         $t0, 0x1F($a0)
    ctx->pc = 0x5b13b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b13b8: 0xb4880018  sdr         $t0, 0x18($a0)
    ctx->pc = 0x5b13b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b13bc: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x5b13bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x5b13c0: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x5B13C0u;
    {
        const bool branch_taken_0x5b13c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5B13C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B13C0u;
        // 0x5b13c4: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b13c0) {
            ctx->pc = 0x5B137Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5b137c;
        }
    }
    ctx->pc = 0x5B13C8u;
    // 0x5b13c8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x5B13C8u;
    {
        const bool branch_taken_0x5b13c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b13c8) {
            ctx->pc = 0x5B1400u;
            goto label_5b1400;
        }
    }
    ctx->pc = 0x5B13D0u;
label_5b13d0:
    // 0x5b13d0: 0x26820040  addiu       $v0, $s4, 0x40
    ctx->pc = 0x5b13d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 64));
label_5b13d4:
    // 0x5b13d4: 0xdc650000  ld          $a1, 0x0($v1)
    ctx->pc = 0x5b13d4u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5b13d8: 0xdc660008  ld          $a2, 0x8($v1)
    ctx->pc = 0x5b13d8u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x5b13dc: 0xdc670010  ld          $a3, 0x10($v1)
    ctx->pc = 0x5b13dcu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x5b13e0: 0xdc680018  ld          $t0, 0x18($v1)
    ctx->pc = 0x5b13e0u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x5b13e4: 0xfc850000  sd          $a1, 0x0($a0)
    ctx->pc = 0x5b13e4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 5));
    // 0x5b13e8: 0xfc860008  sd          $a2, 0x8($a0)
    ctx->pc = 0x5b13e8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 6));
    // 0x5b13ec: 0xfc870010  sd          $a3, 0x10($a0)
    ctx->pc = 0x5b13ecu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 7));
    // 0x5b13f0: 0xfc880018  sd          $t0, 0x18($a0)
    ctx->pc = 0x5b13f0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 8));
    // 0x5b13f4: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x5b13f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x5b13f8: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x5B13F8u;
    {
        const bool branch_taken_0x5b13f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5B13FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B13F8u;
        // 0x5b13fc: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b13f8) {
            ctx->pc = 0x5B13D4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5b13d4;
        }
    }
    ctx->pc = 0x5B1400u;
label_5b1400:
    // 0x5b1400: 0x68620007  ldl         $v0, 0x7($v1)
    ctx->pc = 0x5b1400u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5b1404: 0x6c620000  ldr         $v0, 0x0($v1)
    ctx->pc = 0x5b1404u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5b1408: 0x6865000f  ldl         $a1, 0xF($v1)
    ctx->pc = 0x5b1408u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x5b140c: 0x6c650008  ldr         $a1, 0x8($v1)
    ctx->pc = 0x5b140cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x5b1410: 0x88660013  lwl         $a2, 0x13($v1)
    ctx->pc = 0x5b1410u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 6) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 6, (int32_t)merged); }
    // 0x5b1414: 0x98660010  lwr         $a2, 0x10($v1)
    ctx->pc = 0x5b1414u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 6) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 6) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 6, merged64); }
    // 0x5b1418: 0xb0820007  sdl         $v0, 0x7($a0)
    ctx->pc = 0x5b1418u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b141c: 0xb4820000  sdr         $v0, 0x0($a0)
    ctx->pc = 0x5b141cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b1420: 0xb085000f  sdl         $a1, 0xF($a0)
    ctx->pc = 0x5b1420u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b1424: 0xb4850008  sdr         $a1, 0x8($a0)
    ctx->pc = 0x5b1424u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b1428: 0xa8860013  swl         $a2, 0x13($a0)
    ctx->pc = 0x5b1428u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x5b142c: 0x24170dc0  addiu       $s7, $zero, 0xDC0
    ctx->pc = 0x5b142cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 3520));
    // 0x5b1430: 0xb8860010  swr         $a2, 0x10($a0)
    ctx->pc = 0x5b1430u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x5b1434: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x5b1434u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b1438: 0x771018  mult        $v0, $v1, $s7
    ctx->pc = 0x5b1438u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5b143c: 0x0  nop
    ctx->pc = 0x5b143cu;
    // NOP
label_5b1440:
    // 0x5b1440: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5b1440u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b1444: 0x24730001  addiu       $s3, $v1, 0x1
    ctx->pc = 0x5b1444u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x5b1448: 0x24420258  addiu       $v0, $v0, 0x258
    ctx->pc = 0x5b1448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 600));
    // 0x5b144c: 0x2828021  addu        $s0, $s4, $v0
    ctx->pc = 0x5b144cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
label_5b1450:
    // 0x5b1450: 0x2d12823  subu        $a1, $s6, $s1
    ctx->pc = 0x5b1450u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 17)));
    // 0x5b1454: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5b1454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b1458: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5b1458u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b145c: 0xc16bf48  jal         func_5AFD20
    ctx->pc = 0x5B145Cu;
    SET_GPR_U32(ctx, 31, 0x5B1464u);
    ctx->pc = 0x5B1460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B145Cu;
    // 0x5b1460: 0x2a52821  addu        $a1, $s5, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AFD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AFD20u, 0x5B145Cu, 0x5B1464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B1464u;
label_5b1464:
    // 0x5b1464: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x5b1464u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x5b1468: 0x2228823  subu        $s1, $s1, $v0
    ctx->pc = 0x5b1468u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x5b146c: 0x2e420050  sltiu       $v0, $s2, 0x50
    ctx->pc = 0x5b146cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)80) ? 1 : 0);
    // 0x5b1470: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x5B1470u;
    {
        const bool branch_taken_0x5b1470 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B1474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B1470u;
        // 0x5b1474: 0x2610002c  addiu       $s0, $s0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b1470) {
            ctx->pc = 0x5B1450u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5b1450;
        }
    }
    ctx->pc = 0x5B1478u;
    // 0x5b1478: 0x260182d  daddu       $v1, $s3, $zero
    ctx->pc = 0x5b1478u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b147c: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x5b147cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5b1480: 0x5440ffef  bnel        $v0, $zero, . + 4 + (-0x11 << 2)
    ctx->pc = 0x5B1480u;
    {
        const bool branch_taken_0x5b1480 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b1480) {
            ctx->pc = 0x5B1484u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B1480u;
            // 0x5b1484: 0x771018  mult        $v0, $v1, $s7 (Delay Slot)
            { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B1440u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5b1440;
        }
    }
    ctx->pc = 0x5B1488u;
    // 0x5b1488: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x5b1488u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5b148c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x5b148cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5b1490: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x5b1490u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5b1494: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x5b1494u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5b1498: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x5b1498u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5b149c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x5b149cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5b14a0: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x5b14a0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5b14a4: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x5b14a4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b14a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b14a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b14ac: 0x3e00008  jr          $ra
    ctx->pc = 0x5B14ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B14B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B14ACu;
        // 0x5b14b0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B14ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B14B4u;
    // 0x5b14b4: 0x0  nop
    ctx->pc = 0x5b14b4u;
    // NOP
}
