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

// Function: sub_006F1878
// Address: 0x6f1878 - 0x6f1af0
void sub_006F1878_0x6f1878(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F1878_0x6f1878");
#endif

    switch (ctx->pc) {
        case 0x6f19c0u: goto label_6f19c0;
        case 0x6f1a0cu: goto label_6f1a0c;
        case 0x6f1a30u: goto label_6f1a30;
        case 0x6f1a60u: goto label_6f1a60;
        case 0x6f1ab4u: goto label_6f1ab4;
        case 0x6f1ac4u: goto label_6f1ac4;
        default: break;
    }

    ctx->pc = 0x6f1878u;

    // 0x6f1878: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x6f1878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x6f187c: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6f187cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6f1880: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x6f1880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x6f1884: 0x3c03008f  lui         $v1, 0x8F
    ctx->pc = 0x6f1884u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)143 << 16));
    // 0x6f1888: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x6f1888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x6f188c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6f188cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f1890: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x6f1890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x6f1894: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x6f1894u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f1898: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x6f1898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x6f189c: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x6f189cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x6f18a0: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x6f18a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x6f18a4: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x6f18a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x6f18a8: 0x244a0960  addiu       $t2, $v0, 0x960
    ctx->pc = 0x6f18a8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 2400));
    // 0x6f18ac: 0x69470007  ldl         $a3, 0x7($t2)
    ctx->pc = 0x6f18acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x6f18b0: 0x6d470000  ldr         $a3, 0x0($t2)
    ctx->pc = 0x6f18b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x6f18b4: 0x6948000f  ldl         $t0, 0xF($t2)
    ctx->pc = 0x6f18b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x6f18b8: 0x6d480008  ldr         $t0, 0x8($t2)
    ctx->pc = 0x6f18b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x6f18bc: 0x69490017  ldl         $t1, 0x17($t2)
    ctx->pc = 0x6f18bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x6f18c0: 0x6d490010  ldr         $t1, 0x10($t2)
    ctx->pc = 0x6f18c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x6f18c4: 0xb3a70037  sdl         $a3, 0x37($sp)
    ctx->pc = 0x6f18c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f18c8: 0xb7a70030  sdr         $a3, 0x30($sp)
    ctx->pc = 0x6f18c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f18cc: 0xb3a8003f  sdl         $t0, 0x3F($sp)
    ctx->pc = 0x6f18ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f18d0: 0xb7a80038  sdr         $t0, 0x38($sp)
    ctx->pc = 0x6f18d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f18d4: 0xb3a90047  sdl         $t1, 0x47($sp)
    ctx->pc = 0x6f18d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f18d8: 0xb7a90040  sdr         $t1, 0x40($sp)
    ctx->pc = 0x6f18d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f18dc: 0x24690978  addiu       $t1, $v1, 0x978
    ctx->pc = 0x6f18dcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 2424));
    // 0x6f18e0: 0x69260007  ldl         $a2, 0x7($t1)
    ctx->pc = 0x6f18e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x6f18e4: 0x6d260000  ldr         $a2, 0x0($t1)
    ctx->pc = 0x6f18e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x6f18e8: 0x6927000f  ldl         $a3, 0xF($t1)
    ctx->pc = 0x6f18e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x6f18ec: 0x6d270008  ldr         $a3, 0x8($t1)
    ctx->pc = 0x6f18ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x6f18f0: 0x69280017  ldl         $t0, 0x17($t1)
    ctx->pc = 0x6f18f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x6f18f4: 0x6d280010  ldr         $t0, 0x10($t1)
    ctx->pc = 0x6f18f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x6f18f8: 0xb3a60057  sdl         $a2, 0x57($sp)
    ctx->pc = 0x6f18f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f18fc: 0xb7a60050  sdr         $a2, 0x50($sp)
    ctx->pc = 0x6f18fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1900: 0xb3a7005f  sdl         $a3, 0x5F($sp)
    ctx->pc = 0x6f1900u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 95); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1904: 0xb7a70058  sdr         $a3, 0x58($sp)
    ctx->pc = 0x6f1904u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 88); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1908: 0xb3a80067  sdl         $t0, 0x67($sp)
    ctx->pc = 0x6f1908u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 103); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f190c: 0xb7a80060  sdr         $t0, 0x60($sp)
    ctx->pc = 0x6f190cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 96); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1910: 0x6926001f  ldl         $a2, 0x1F($t1)
    ctx->pc = 0x6f1910u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x6f1914: 0x6d260018  ldr         $a2, 0x18($t1)
    ctx->pc = 0x6f1914u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x6f1918: 0x69270027  ldl         $a3, 0x27($t1)
    ctx->pc = 0x6f1918u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x6f191c: 0x6d270020  ldr         $a3, 0x20($t1)
    ctx->pc = 0x6f191cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x6f1920: 0x6928002f  ldl         $t0, 0x2F($t1)
    ctx->pc = 0x6f1920u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x6f1924: 0x6d280028  ldr         $t0, 0x28($t1)
    ctx->pc = 0x6f1924u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x6f1928: 0xb3a6006f  sdl         $a2, 0x6F($sp)
    ctx->pc = 0x6f1928u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 111); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f192c: 0xb7a60068  sdr         $a2, 0x68($sp)
    ctx->pc = 0x6f192cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 104); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1930: 0xb3a70077  sdl         $a3, 0x77($sp)
    ctx->pc = 0x6f1930u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 119); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1934: 0xb7a70070  sdr         $a3, 0x70($sp)
    ctx->pc = 0x6f1934u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 112); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1938: 0xb3a8007f  sdl         $t0, 0x7F($sp)
    ctx->pc = 0x6f1938u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 127); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f193c: 0xb7a80078  sdr         $t0, 0x78($sp)
    ctx->pc = 0x6f193cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 120); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1940: 0x69260037  ldl         $a2, 0x37($t1)
    ctx->pc = 0x6f1940u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x6f1944: 0x6d260030  ldr         $a2, 0x30($t1)
    ctx->pc = 0x6f1944u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x6f1948: 0x6927003f  ldl         $a3, 0x3F($t1)
    ctx->pc = 0x6f1948u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x6f194c: 0x6d270038  ldr         $a3, 0x38($t1)
    ctx->pc = 0x6f194cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x6f1950: 0xb3a60087  sdl         $a2, 0x87($sp)
    ctx->pc = 0x6f1950u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 135); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1954: 0xb7a60080  sdr         $a2, 0x80($sp)
    ctx->pc = 0x6f1954u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 128); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1958: 0xb3a7008f  sdl         $a3, 0x8F($sp)
    ctx->pc = 0x6f1958u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 143); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f195c: 0xb7a70088  sdr         $a3, 0x88($sp)
    ctx->pc = 0x6f195cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 136); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1960: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x6f1960u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x6f1964: 0x34068c8e  ori         $a2, $zero, 0x8C8E
    ctx->pc = 0x6f1964u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)35982);
    // 0x6f1968: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x6f1968u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x6f196c: 0x34c6a698  ori         $a2, $a2, 0xA698
    ctx->pc = 0x6f196cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)42648);
    // 0x6f1970: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x6f1970u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x6f1974: 0x34c6a88a  ori         $a2, $a2, 0xA88A
    ctx->pc = 0x6f1974u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)43146);
    // 0x6f1978: 0x631f8  dsll        $a2, $a2, 7
    ctx->pc = 0x6f1978u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 7);
    // 0x6f197c: 0x34c60053  ori         $a2, $a2, 0x53
    ctx->pc = 0x6f197cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)83);
    // 0x6f1980: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x6f1980u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6f1984: 0x26480003  addiu       $t0, $s2, 0x3
    ctx->pc = 0x6f1984u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 3));
    // 0x6f1988: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x6f1988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6f198c: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x6f198cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x6f1990: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x6f1990u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x6f1994: 0xffa60008  sd          $a2, 0x8($sp)
    ctx->pc = 0x6f1994u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 6));
    // 0x6f1998: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x6f1998u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x6f199c: 0xafa70010  sw          $a3, 0x10($sp)
    ctx->pc = 0x6f199cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
    // 0x6f19a0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6f19a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f19a4: 0xafa80050  sw          $t0, 0x50($sp)
    ctx->pc = 0x6f19a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 8));
    // 0x6f19a8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6f19a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f19ac: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x6f19acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x6f19b0: 0x27a80090  addiu       $t0, $sp, 0x90
    ctx->pc = 0x6f19b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x6f19b4: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x6f19b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x6f19b8: 0xc1fe96c  jal         func_7FA5B0
    ctx->pc = 0x6F19B8u;
    SET_GPR_U32(ctx, 31, 0x6F19C0u);
    ctx->pc = 0x6F19BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F19B8u;
    // 0x6f19bc: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA5B0u, 0x6F19B8u, 0x6F19C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F19C0u;
label_6f19c0:
    // 0x6f19c0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6f19c0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f19c4: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x6F19C4u;
    {
        const bool branch_taken_0x6f19c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F19C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F19C4u;
        // 0x6f19c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f19c4) {
            ctx->pc = 0x6F19E8u;
            goto label_6f19e8;
        }
    }
    ctx->pc = 0x6F19CCu;
    // 0x6f19cc: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x6f19ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x6f19d0: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6F19D0u;
    {
        const bool branch_taken_0x6f19d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F19D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F19D0u;
        // 0x6f19d4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f19d0) {
            ctx->pc = 0x6F19E8u;
            goto label_6f19e8;
        }
    }
    ctx->pc = 0x6F19D8u;
    // 0x6f19d8: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6F19D8u;
    {
        const bool branch_taken_0x6f19d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F19DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F19D8u;
        // 0x6f19dc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f19d8) {
            ctx->pc = 0x6F19E8u;
            goto label_6f19e8;
        }
    }
    ctx->pc = 0x6F19E0u;
    // 0x6f19e0: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6F19E0u;
    {
        const bool branch_taken_0x6f19e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6f19e0) {
            ctx->pc = 0x6F19ECu;
            goto label_6f19ec;
        }
    }
    ctx->pc = 0x6F19E8u;
label_6f19e8:
    // 0x6f19e8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6f19e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6f19ec:
    // 0x6f19ec: 0x1460001f  bnez        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x6F19ECu;
    {
        const bool branch_taken_0x6f19ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F19F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F19ECu;
        // 0x6f19f0: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f19ec) {
            ctx->pc = 0x6F1A6Cu;
            goto label_6f1a6c;
        }
    }
    ctx->pc = 0x6F19F4u;
    // 0x6f19f4: 0x27a70050  addiu       $a3, $sp, 0x50
    ctx->pc = 0x6f19f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x6f19f8: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x6f19f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6f19fc: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x6f19fcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f1a00: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6f1a00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f1a04: 0xc1fe9c8  jal         func_7FA720
    ctx->pc = 0x6F1A04u;
    SET_GPR_U32(ctx, 31, 0x6F1A0Cu);
    ctx->pc = 0x6F1A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F1A04u;
    // 0x6f1a08: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA720u, 0x6F1A04u, 0x6F1A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F1A0Cu;
label_6f1a0c:
    // 0x6f1a0c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6f1a0cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f1a10: 0x14600017  bnez        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x6F1A10u;
    {
        const bool branch_taken_0x6f1a10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F1A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F1A10u;
        // 0x6f1a14: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f1a10) {
            ctx->pc = 0x6F1A70u;
            goto label_6f1a70;
        }
    }
    ctx->pc = 0x6F1A18u;
    // 0x6f1a18: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x6f1a18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6f1a1c: 0x2621018  mult        $v0, $s3, $v0
    ctx->pc = 0x6f1a1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6f1a20: 0x24430003  addiu       $v1, $v0, 0x3
    ctx->pc = 0x6f1a20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x6f1a24: 0x528021  addu        $s0, $v0, $s2
    ctx->pc = 0x6f1a24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x6f1a28: 0x728821  addu        $s1, $v1, $s2
    ctx->pc = 0x6f1a28u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x6f1a2c: 0x97a30060  lhu         $v1, 0x60($sp)
    ctx->pc = 0x6f1a2cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
label_6f1a30:
    // 0x6f1a30: 0x2631000a  addiu       $s1, $s1, 0xA
    ctx->pc = 0x6f1a30u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 10));
    // 0x6f1a34: 0x93a20070  lbu         $v0, 0x70($sp)
    ctx->pc = 0x6f1a34u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6f1a38: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6f1a38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f1a3c: 0xa6030000  sh          $v1, 0x0($s0)
    ctx->pc = 0x6f1a3cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x6f1a40: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6f1a40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f1a44: 0xa2020002  sb          $v0, 0x2($s0)
    ctx->pc = 0x6f1a44u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x6f1a48: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x6f1a48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f1a4c: 0xafb10050  sw          $s1, 0x50($sp)
    ctx->pc = 0x6f1a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 17));
    // 0x6f1a50: 0x2610000a  addiu       $s0, $s0, 0xA
    ctx->pc = 0x6f1a50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 10));
    // 0x6f1a54: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x6f1a54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6f1a58: 0xc1fe9c8  jal         func_7FA720
    ctx->pc = 0x6F1A58u;
    SET_GPR_U32(ctx, 31, 0x6F1A60u);
    ctx->pc = 0x6F1A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F1A58u;
    // 0x6f1a5c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA720u, 0x6F1A58u, 0x6F1A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F1A60u;
label_6f1a60:
    // 0x6f1a60: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6f1a60u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f1a64: 0x5060fff2  beql        $v1, $zero, . + 4 + (-0xE << 2)
    ctx->pc = 0x6F1A64u;
    {
        const bool branch_taken_0x6f1a64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f1a64) {
            ctx->pc = 0x6F1A68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F1A64u;
            // 0x6f1a68: 0x97a30060  lhu         $v1, 0x60($sp) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F1A30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f1a30;
        }
    }
    ctx->pc = 0x6F1A6Cu;
label_6f1a6c:
    // 0x6f1a6c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6f1a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6f1a70:
    // 0x6f1a70: 0x56820015  bnel        $s4, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x6F1A70u;
    {
        const bool branch_taken_0x6f1a70 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x6f1a70) {
            ctx->pc = 0x6F1A74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F1A70u;
            // 0x6f1a74: 0xae531564  sw          $s3, 0x1564($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 5476), GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F1AC8u;
            goto label_6f1ac8;
        }
    }
    ctx->pc = 0x6F1A78u;
    // 0x6f1a78: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x6F1A78u;
    {
        const bool branch_taken_0x6f1a78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F1A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F1A78u;
        // 0x6f1a7c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f1a78) {
            ctx->pc = 0x6F1A9Cu;
            goto label_6f1a9c;
        }
    }
    ctx->pc = 0x6F1A80u;
    // 0x6f1a80: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x6f1a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x6f1a84: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6F1A84u;
    {
        const bool branch_taken_0x6f1a84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F1A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F1A84u;
        // 0x6f1a88: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f1a84) {
            ctx->pc = 0x6F1A9Cu;
            goto label_6f1a9c;
        }
    }
    ctx->pc = 0x6F1A8Cu;
    // 0x6f1a8c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6F1A8Cu;
    {
        const bool branch_taken_0x6f1a8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F1A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F1A8Cu;
        // 0x6f1a90: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f1a8c) {
            ctx->pc = 0x6F1A9Cu;
            goto label_6f1a9c;
        }
    }
    ctx->pc = 0x6F1A94u;
    // 0x6f1a94: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6F1A94u;
    {
        const bool branch_taken_0x6f1a94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6F1A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F1A94u;
        // 0x6f1a98: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f1a94) {
            ctx->pc = 0x6F1AA4u;
            goto label_6f1aa4;
        }
    }
    ctx->pc = 0x6F1A9Cu;
label_6f1a9c:
    // 0x6f1a9c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6f1a9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f1aa0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6f1aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6f1aa4:
    // 0x6f1aa4: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6F1AA4u;
    {
        const bool branch_taken_0x6f1aa4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x6f1aa4) {
            ctx->pc = 0x6F1ABCu;
            goto label_6f1abc;
        }
    }
    ctx->pc = 0x6F1AACu;
    // 0x6f1aac: 0xc1fe996  jal         func_7FA658
    ctx->pc = 0x6F1AACu;
    SET_GPR_U32(ctx, 31, 0x6F1AB4u);
    ctx->pc = 0x6F1AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F1AACu;
    // 0x6f1ab0: 0x8fa40090  lw          $a0, 0x90($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA658u, 0x6F1AACu, 0x6F1AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F1AB4u;
label_6f1ab4:
    // 0x6f1ab4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6F1AB4u;
    {
        const bool branch_taken_0x6f1ab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F1AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F1AB4u;
        // 0x6f1ab8: 0xae531564  sw          $s3, 0x1564($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 5476), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f1ab4) {
            ctx->pc = 0x6F1AC8u;
            goto label_6f1ac8;
        }
    }
    ctx->pc = 0x6F1ABCu;
label_6f1abc:
    // 0x6f1abc: 0xc1fe996  jal         func_7FA658
    ctx->pc = 0x6F1ABCu;
    SET_GPR_U32(ctx, 31, 0x6F1AC4u);
    ctx->pc = 0x6F1AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F1ABCu;
    // 0x6f1ac0: 0x8fa40090  lw          $a0, 0x90($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA658u, 0x6F1ABCu, 0x6F1AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F1AC4u;
label_6f1ac4:
    // 0x6f1ac4: 0xae531564  sw          $s3, 0x1564($s2)
    ctx->pc = 0x6f1ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 5476), GPR_U32(ctx, 19));
label_6f1ac8:
    // 0x6f1ac8: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x6f1ac8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x6f1acc: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x6f1accu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x6f1ad0: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x6f1ad0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x6f1ad4: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x6f1ad4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x6f1ad8: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x6f1ad8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6f1adc: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x6f1adcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6f1ae0: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x6f1ae0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6f1ae4: 0x3e00008  jr          $ra
    ctx->pc = 0x6F1AE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F1AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F1AE4u;
        // 0x6f1ae8: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F1AE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F1AECu;
    // 0x6f1aec: 0x0  nop
    ctx->pc = 0x6f1aecu;
    // NOP
}
