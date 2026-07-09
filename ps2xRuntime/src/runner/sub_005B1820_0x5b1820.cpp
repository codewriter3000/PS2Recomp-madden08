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

// Function: sub_005B1820
// Address: 0x5b1820 - 0x5b19c8
void sub_005B1820_0x5b1820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B1820_0x5b1820");
#endif

    switch (ctx->pc) {
        case 0x5b1890u: goto label_5b1890;
        case 0x5b1910u: goto label_5b1910;
        case 0x5b1978u: goto label_5b1978;
        case 0x5b1980u: goto label_5b1980;
        default: break;
    }

    ctx->pc = 0x5b1820u;

    // 0x5b1820: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x5b1820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x5b1824: 0x24020dc0  addiu       $v0, $zero, 0xDC0
    ctx->pc = 0x5b1824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3520));
    // 0x5b1828: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x5b1828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x5b182c: 0xb5e00  sll         $t3, $t3, 24
    ctx->pc = 0x5b182cu;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 24));
    // 0x5b1830: 0x30b300ff  andi        $s3, $a1, 0xFF
    ctx->pc = 0x5b1830u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5b1834: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x5b1834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x5b1838: 0x2621818  mult        $v1, $s3, $v0
    ctx->pc = 0x5b1838u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5b183c: 0xb5e03  sra         $t3, $t3, 24
    ctx->pc = 0x5b183cu;
    SET_GPR_S32(ctx, 11, SRA32(GPR_S32(ctx, 11), 24));
    // 0x5b1840: 0x314a00ff  andi        $t2, $t2, 0xFF
    ctx->pc = 0x5b1840u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
    // 0x5b1844: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5b1844u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b1848: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x5b1848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x5b184c: 0x2402004f  addiu       $v0, $zero, 0x4F
    ctx->pc = 0x5b184cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    // 0x5b1850: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x5b1850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x5b1854: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x5b1854u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b1858: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x5b1858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x5b185c: 0x716021  addu        $t4, $v1, $s1
    ctx->pc = 0x5b185cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x5b1860: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x5b1860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x5b1864: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x5b1864u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b1868: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x5b1868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x5b186c: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x5b186cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b1870: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x5b1870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x5b1874: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x5b1874u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b1878: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x5b1878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x5b187c: 0x2404002c  addiu       $a0, $zero, 0x2C
    ctx->pc = 0x5b187cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x5b1880: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5b1880u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5b1884: 0xafab0004  sw          $t3, 0x4($sp)
    ctx->pc = 0x5b1884u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 11));
    // 0x5b1888: 0xafaa0000  sw          $t2, 0x0($sp)
    ctx->pc = 0x5b1888u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 10));
    // 0x5b188c: 0x442818  mult        $a1, $v0, $a0
    ctx->pc = 0x5b188cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_5b1890:
    // 0x5b1890: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x5b1890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x5b1894: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5b1894u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5b1898: 0xac1821  addu        $v1, $a1, $t4
    ctx->pc = 0x5b1898u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
    // 0x5b189c: 0x68660233  ldl         $a2, 0x233($v1)
    ctx->pc = 0x5b189cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 563); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x5b18a0: 0x6c66022c  ldr         $a2, 0x22C($v1)
    ctx->pc = 0x5b18a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 556); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x5b18a4: 0x6867023b  ldl         $a3, 0x23B($v1)
    ctx->pc = 0x5b18a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 571); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x5b18a8: 0x6c670234  ldr         $a3, 0x234($v1)
    ctx->pc = 0x5b18a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 564); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x5b18ac: 0x68680243  ldl         $t0, 0x243($v1)
    ctx->pc = 0x5b18acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 579); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x5b18b0: 0x6c68023c  ldr         $t0, 0x23C($v1)
    ctx->pc = 0x5b18b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 572); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x5b18b4: 0x6865024b  ldl         $a1, 0x24B($v1)
    ctx->pc = 0x5b18b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 587); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x5b18b8: 0x6c650244  ldr         $a1, 0x244($v1)
    ctx->pc = 0x5b18b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 580); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x5b18bc: 0xb066025f  sdl         $a2, 0x25F($v1)
    ctx->pc = 0x5b18bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 607); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b18c0: 0xb4660258  sdr         $a2, 0x258($v1)
    ctx->pc = 0x5b18c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 600); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b18c4: 0xb0670267  sdl         $a3, 0x267($v1)
    ctx->pc = 0x5b18c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 615); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b18c8: 0xb4670260  sdr         $a3, 0x260($v1)
    ctx->pc = 0x5b18c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 608); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b18cc: 0xb068026f  sdl         $t0, 0x26F($v1)
    ctx->pc = 0x5b18ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 623); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b18d0: 0xb4680268  sdr         $t0, 0x268($v1)
    ctx->pc = 0x5b18d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 616); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b18d4: 0xb0650277  sdl         $a1, 0x277($v1)
    ctx->pc = 0x5b18d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 631); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b18d8: 0xb4650270  sdr         $a1, 0x270($v1)
    ctx->pc = 0x5b18d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 624); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b18dc: 0x68660253  ldl         $a2, 0x253($v1)
    ctx->pc = 0x5b18dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 595); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x5b18e0: 0x6c66024c  ldr         $a2, 0x24C($v1)
    ctx->pc = 0x5b18e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 588); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x5b18e4: 0xb066027f  sdl         $a2, 0x27F($v1)
    ctx->pc = 0x5b18e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 639); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b18e8: 0xb4660278  sdr         $a2, 0x278($v1)
    ctx->pc = 0x5b18e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 632); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b18ec: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x5B18ECu;
    {
        const bool branch_taken_0x5b18ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B18F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B18ECu;
        // 0x5b18f0: 0x442818  mult        $a1, $v0, $a0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b18ec) {
            ctx->pc = 0x5B1890u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5b1890;
        }
    }
    ctx->pc = 0x5B18F4u;
    // 0x5b18f4: 0x24100dc0  addiu       $s0, $zero, 0xDC0
    ctx->pc = 0x5b18f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3520));
    // 0x5b18f8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5b18f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b18fc: 0x2708018  mult        $s0, $s3, $s0
    ctx->pc = 0x5b18fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x5b1900: 0x26040258  addiu       $a0, $s0, 0x258
    ctx->pc = 0x5b1900u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 600));
    // 0x5b1904: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x5b1904u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b1908: 0xc16bf40  jal         func_5AFD00
    ctx->pc = 0x5B1908u;
    SET_GPR_U32(ctx, 31, 0x5B1910u);
    ctx->pc = 0x5B190Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B1908u;
    // 0x5b190c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AFD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AFD00u, 0x5B1908u, 0x5B1910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B1910u;
label_5b1910:
    // 0x5b1910: 0x2301021  addu        $v0, $s1, $s0
    ctx->pc = 0x5b1910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x5b1914: 0x24050050  addiu       $a1, $zero, 0x50
    ctx->pc = 0x5b1914u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x5b1918: 0xac540258  sw          $s4, 0x258($v0)
    ctx->pc = 0x5b1918u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 600), GPR_U32(ctx, 20));
    // 0x5b191c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5b191cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b1920: 0xac75025c  sw          $s5, 0x25C($v1)
    ctx->pc = 0x5b1920u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 604), GPR_U32(ctx, 21));
    // 0x5b1924: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5b1924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b1928: 0xac970268  sw          $s7, 0x268($a0)
    ctx->pc = 0x5b1928u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 616), GPR_U32(ctx, 23));
    // 0x5b192c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5b192cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b1930: 0xac5e026c  sw          $fp, 0x26C($v0)
    ctx->pc = 0x5b1930u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 620), GPR_U32(ctx, 30));
    // 0x5b1934: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x5b1934u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5b1938: 0xa203027a  sb          $v1, 0x27A($s0)
    ctx->pc = 0x5b1938u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 634), (uint8_t)GPR_U32(ctx, 3));
    // 0x5b193c: 0x131040  sll         $v0, $s3, 1
    ctx->pc = 0x5b193cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
    // 0x5b1940: 0x26240020  addiu       $a0, $s1, 0x20
    ctx->pc = 0x5b1940u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x5b1944: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x5b1944u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b1948: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x5b1948u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x5b194c: 0xa206027e  sb          $a2, 0x27E($s0)
    ctx->pc = 0x5b194cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 638), (uint8_t)GPR_U32(ctx, 6));
    // 0x5b1950: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x5b1950u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x5b1954: 0xa2030279  sb          $v1, 0x279($s0)
    ctx->pc = 0x5b1954u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 633), (uint8_t)GPR_U32(ctx, 3));
    // 0x5b1958: 0xa207027f  sb          $a3, 0x27F($s0)
    ctx->pc = 0x5b1958u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 639), (uint8_t)GPR_U32(ctx, 7));
    // 0x5b195c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x5b195cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5b1960: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5b1960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5b1964: 0x28430051  slti        $v1, $v0, 0x51
    ctx->pc = 0x5b1964u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)81) ? 1 : 0);
    // 0x5b1968: 0xa3100a  movz        $v0, $a1, $v1
    ctx->pc = 0x5b1968u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
    // 0x5b196c: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x5b196cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x5b1970: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x5b1970u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x5b1974: 0x0  nop
    ctx->pc = 0x5b1974u;
    // NOP
label_5b1978:
    // 0x5b1978: 0xc16bf74  jal         func_5AFDD0
    ctx->pc = 0x5B1978u;
    SET_GPR_U32(ctx, 31, 0x5B1980u);
    ctx->pc = 0x5B197Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B1978u;
    // 0x5b197c: 0x2362021  addu        $a0, $s1, $s6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 22)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AFDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AFDD0u, 0x5B1978u, 0x5B1980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B1980u;
label_5b1980:
    // 0x5b1980: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x5b1980u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x5b1984: 0x2e420005  sltiu       $v0, $s2, 0x5
    ctx->pc = 0x5b1984u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5b1988: 0x0  nop
    ctx->pc = 0x5b1988u;
    // NOP
    // 0x5b198c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x5B198Cu;
    {
        const bool branch_taken_0x5b198c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B1990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B198Cu;
        // 0x5b1990: 0x324500ff  andi        $a1, $s2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b198c) {
            ctx->pc = 0x5B1978u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5b1978;
        }
    }
    ctx->pc = 0x5B1994u;
    // 0x5b1994: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x5b1994u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5b1998: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x5b1998u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5b199c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x5b199cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5b19a0: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x5b19a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5b19a4: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x5b19a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5b19a8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x5b19a8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5b19ac: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x5b19acu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5b19b0: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x5b19b0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5b19b4: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x5b19b4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5b19b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5b19b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b19bc: 0x3e00008  jr          $ra
    ctx->pc = 0x5B19BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B19C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B19BCu;
        // 0x5b19c0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B19BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B19C4u;
    // 0x5b19c4: 0x0  nop
    ctx->pc = 0x5b19c4u;
    // NOP
}
