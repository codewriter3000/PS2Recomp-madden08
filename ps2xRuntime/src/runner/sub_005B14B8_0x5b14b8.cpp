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

// Function: sub_005B14B8
// Address: 0x5b14b8 - 0x5b1640
void sub_005B14B8_0x5b14b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B14B8_0x5b14b8");
#endif

    switch (ctx->pc) {
        case 0x5b1508u: goto label_5b1508;
        case 0x5b1560u: goto label_5b1560;
        case 0x5b15c8u: goto label_5b15c8;
        case 0x5b15d8u: goto label_5b15d8;
        case 0x5b15ecu: goto label_5b15ec;
        default: break;
    }

    ctx->pc = 0x5b14b8u;

    // 0x5b14b8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x5b14b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x5b14bc: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x5b14bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x5b14c0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x5b14c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x5b14c4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x5b14c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b14c8: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x5b14c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x5b14cc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x5b14ccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b14d0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x5b14d0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b14d4: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x5b14d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x5b14d8: 0x2751025  or          $v0, $s3, $s5
    ctx->pc = 0x5b14d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) | GPR_U64(ctx, 21));
    // 0x5b14dc: 0x220b02d  daddu       $s6, $s1, $zero
    ctx->pc = 0x5b14dcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b14e0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x5b14e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x5b14e4: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x5b14e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x5b14e8: 0x2631ffac  addiu       $s1, $s1, -0x54
    ctx->pc = 0x5b14e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967212));
    // 0x5b14ec: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x5b14ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x5b14f0: 0x260182d  daddu       $v1, $s3, $zero
    ctx->pc = 0x5b14f0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b14f4: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x5b14f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x5b14f8: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x5b14f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x5b14fc: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x5B14FCu;
    {
        const bool branch_taken_0x5b14fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B1500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B14FCu;
        // 0x5b1500: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b14fc) {
            ctx->pc = 0x5B155Cu;
            goto label_5b155c;
        }
    }
    ctx->pc = 0x5B1504u;
    // 0x5b1504: 0x26620040  addiu       $v0, $s3, 0x40
    ctx->pc = 0x5b1504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 64));
label_5b1508:
    // 0x5b1508: 0x68650007  ldl         $a1, 0x7($v1)
    ctx->pc = 0x5b1508u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x5b150c: 0x6c650000  ldr         $a1, 0x0($v1)
    ctx->pc = 0x5b150cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x5b1510: 0x6866000f  ldl         $a2, 0xF($v1)
    ctx->pc = 0x5b1510u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x5b1514: 0x6c660008  ldr         $a2, 0x8($v1)
    ctx->pc = 0x5b1514u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x5b1518: 0x68670017  ldl         $a3, 0x17($v1)
    ctx->pc = 0x5b1518u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x5b151c: 0x6c670010  ldr         $a3, 0x10($v1)
    ctx->pc = 0x5b151cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x5b1520: 0x6868001f  ldl         $t0, 0x1F($v1)
    ctx->pc = 0x5b1520u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x5b1524: 0x6c680018  ldr         $t0, 0x18($v1)
    ctx->pc = 0x5b1524u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x5b1528: 0xb0850007  sdl         $a1, 0x7($a0)
    ctx->pc = 0x5b1528u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b152c: 0xb4850000  sdr         $a1, 0x0($a0)
    ctx->pc = 0x5b152cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b1530: 0xb086000f  sdl         $a2, 0xF($a0)
    ctx->pc = 0x5b1530u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b1534: 0xb4860008  sdr         $a2, 0x8($a0)
    ctx->pc = 0x5b1534u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b1538: 0xb0870017  sdl         $a3, 0x17($a0)
    ctx->pc = 0x5b1538u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b153c: 0xb4870010  sdr         $a3, 0x10($a0)
    ctx->pc = 0x5b153cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b1540: 0xb088001f  sdl         $t0, 0x1F($a0)
    ctx->pc = 0x5b1540u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b1544: 0xb4880018  sdr         $t0, 0x18($a0)
    ctx->pc = 0x5b1544u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b1548: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x5b1548u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x5b154c: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x5B154Cu;
    {
        const bool branch_taken_0x5b154c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5B1550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B154Cu;
        // 0x5b1550: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b154c) {
            ctx->pc = 0x5B1508u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5b1508;
        }
    }
    ctx->pc = 0x5B1554u;
    // 0x5b1554: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x5B1554u;
    {
        const bool branch_taken_0x5b1554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b1554) {
            ctx->pc = 0x5B158Cu;
            goto label_5b158c;
        }
    }
    ctx->pc = 0x5B155Cu;
label_5b155c:
    // 0x5b155c: 0x26620040  addiu       $v0, $s3, 0x40
    ctx->pc = 0x5b155cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 64));
label_5b1560:
    // 0x5b1560: 0xdc650000  ld          $a1, 0x0($v1)
    ctx->pc = 0x5b1560u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5b1564: 0xdc660008  ld          $a2, 0x8($v1)
    ctx->pc = 0x5b1564u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x5b1568: 0xdc670010  ld          $a3, 0x10($v1)
    ctx->pc = 0x5b1568u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x5b156c: 0xdc680018  ld          $t0, 0x18($v1)
    ctx->pc = 0x5b156cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x5b1570: 0xfc850000  sd          $a1, 0x0($a0)
    ctx->pc = 0x5b1570u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 5));
    // 0x5b1574: 0xfc860008  sd          $a2, 0x8($a0)
    ctx->pc = 0x5b1574u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 6));
    // 0x5b1578: 0xfc870010  sd          $a3, 0x10($a0)
    ctx->pc = 0x5b1578u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 7));
    // 0x5b157c: 0xfc880018  sd          $t0, 0x18($a0)
    ctx->pc = 0x5b157cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 8));
    // 0x5b1580: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x5b1580u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x5b1584: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x5B1584u;
    {
        const bool branch_taken_0x5b1584 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5B1588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B1584u;
        // 0x5b1588: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b1584) {
            ctx->pc = 0x5B1560u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5b1560;
        }
    }
    ctx->pc = 0x5B158Cu;
label_5b158c:
    // 0x5b158c: 0x68620007  ldl         $v0, 0x7($v1)
    ctx->pc = 0x5b158cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5b1590: 0x6c620000  ldr         $v0, 0x0($v1)
    ctx->pc = 0x5b1590u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5b1594: 0x6865000f  ldl         $a1, 0xF($v1)
    ctx->pc = 0x5b1594u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x5b1598: 0x6c650008  ldr         $a1, 0x8($v1)
    ctx->pc = 0x5b1598u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x5b159c: 0x88660013  lwl         $a2, 0x13($v1)
    ctx->pc = 0x5b159cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 6) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 6, (int32_t)merged); }
    // 0x5b15a0: 0x98660010  lwr         $a2, 0x10($v1)
    ctx->pc = 0x5b15a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 6) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 6) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 6, merged64); }
    // 0x5b15a4: 0xb0820007  sdl         $v0, 0x7($a0)
    ctx->pc = 0x5b15a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b15a8: 0xb4820000  sdr         $v0, 0x0($a0)
    ctx->pc = 0x5b15a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b15ac: 0xb085000f  sdl         $a1, 0xF($a0)
    ctx->pc = 0x5b15acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b15b0: 0xb4850008  sdr         $a1, 0x8($a0)
    ctx->pc = 0x5b15b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b15b4: 0xa8860013  swl         $a2, 0x13($a0)
    ctx->pc = 0x5b15b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x5b15b8: 0x24170dc0  addiu       $s7, $zero, 0xDC0
    ctx->pc = 0x5b15b8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 3520));
    // 0x5b15bc: 0xb8860010  swr         $a2, 0x10($a0)
    ctx->pc = 0x5b15bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x5b15c0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x5b15c0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b15c4: 0x771018  mult        $v0, $v1, $s7
    ctx->pc = 0x5b15c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_5b15c8:
    // 0x5b15c8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5b15c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b15cc: 0x24740001  addiu       $s4, $v1, 0x1
    ctx->pc = 0x5b15ccu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x5b15d0: 0x24420258  addiu       $v0, $v0, 0x258
    ctx->pc = 0x5b15d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 600));
    // 0x5b15d4: 0x2a28021  addu        $s0, $s5, $v0
    ctx->pc = 0x5b15d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
label_5b15d8:
    // 0x5b15d8: 0x2d12823  subu        $a1, $s6, $s1
    ctx->pc = 0x5b15d8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 17)));
    // 0x5b15dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5b15dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b15e0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5b15e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b15e4: 0xc16bf5e  jal         func_5AFD78
    ctx->pc = 0x5B15E4u;
    SET_GPR_U32(ctx, 31, 0x5B15ECu);
    ctx->pc = 0x5B15E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B15E4u;
    // 0x5b15e8: 0x2652821  addu        $a1, $s3, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AFD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AFD78u, 0x5B15E4u, 0x5B15ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B15ECu;
label_5b15ec:
    // 0x5b15ec: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x5b15ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x5b15f0: 0x2228823  subu        $s1, $s1, $v0
    ctx->pc = 0x5b15f0u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x5b15f4: 0x2e420050  sltiu       $v0, $s2, 0x50
    ctx->pc = 0x5b15f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)80) ? 1 : 0);
    // 0x5b15f8: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x5B15F8u;
    {
        const bool branch_taken_0x5b15f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B15FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B15F8u;
        // 0x5b15fc: 0x2610002c  addiu       $s0, $s0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b15f8) {
            ctx->pc = 0x5B15D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5b15d8;
        }
    }
    ctx->pc = 0x5B1600u;
    // 0x5b1600: 0x280182d  daddu       $v1, $s4, $zero
    ctx->pc = 0x5b1600u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b1604: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x5b1604u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5b1608: 0x5440ffef  bnel        $v0, $zero, . + 4 + (-0x11 << 2)
    ctx->pc = 0x5B1608u;
    {
        const bool branch_taken_0x5b1608 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b1608) {
            ctx->pc = 0x5B160Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B1608u;
            // 0x5b160c: 0x771018  mult        $v0, $v1, $s7 (Delay Slot)
            { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B15C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5b15c8;
        }
    }
    ctx->pc = 0x5B1610u;
    // 0x5b1610: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x5b1610u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5b1614: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x5b1614u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5b1618: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x5b1618u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5b161c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x5b161cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5b1620: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x5b1620u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5b1624: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x5b1624u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5b1628: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x5b1628u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5b162c: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x5b162cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b1630: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b1630u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b1634: 0x3e00008  jr          $ra
    ctx->pc = 0x5B1634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B1638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B1634u;
        // 0x5b1638: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B1634u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B163Cu;
    // 0x5b163c: 0x0  nop
    ctx->pc = 0x5b163cu;
    // NOP
}
