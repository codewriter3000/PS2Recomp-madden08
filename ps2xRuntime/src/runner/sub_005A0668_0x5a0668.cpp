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

// Function: sub_005A0668
// Address: 0x5a0668 - 0x5a0848
void sub_005A0668_0x5a0668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A0668_0x5a0668");
#endif

    switch (ctx->pc) {
        case 0x5a0688u: goto label_5a0688;
        case 0x5a07b8u: goto label_5a07b8;
        case 0x5a07d8u: goto label_5a07d8;
        case 0x5a0810u: goto label_5a0810;
        default: break;
    }

    ctx->pc = 0x5a0668u;

    // 0x5a0668: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x5a0668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x5a066c: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x5a066cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a0670: 0xa21818  mult        $v1, $a1, $v0
    ctx->pc = 0x5a0670u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5a0674: 0xc24018  mult        $t0, $a2, $v0
    ctx->pc = 0x5a0674u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x5a0678: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5a0678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5a067c: 0x693821  addu        $a3, $v1, $t1
    ctx->pc = 0x5a067cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x5a0680: 0x1041821  addu        $v1, $t0, $a0
    ctx->pc = 0x5a0680u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x5a0684: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5a0684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5a0688:
    // 0x5a0688: 0x68ea008b  ldl         $t2, 0x8B($a3)
    ctx->pc = 0x5a0688u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 139); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x5a068c: 0x6cea0084  ldr         $t2, 0x84($a3)
    ctx->pc = 0x5a068cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 132); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x5a0690: 0x68eb0093  ldl         $t3, 0x93($a3)
    ctx->pc = 0x5a0690u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 147); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x5a0694: 0x6ceb008c  ldr         $t3, 0x8C($a3)
    ctx->pc = 0x5a0694u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 140); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x5a0698: 0x68ec009b  ldl         $t4, 0x9B($a3)
    ctx->pc = 0x5a0698u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 155); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x5a069c: 0x6cec0094  ldr         $t4, 0x94($a3)
    ctx->pc = 0x5a069cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 148); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x5a06a0: 0x68e200a3  ldl         $v0, 0xA3($a3)
    ctx->pc = 0x5a06a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 163); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5a06a4: 0x6ce2009c  ldr         $v0, 0x9C($a3)
    ctx->pc = 0x5a06a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 156); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5a06a8: 0xb3aa0007  sdl         $t2, 0x7($sp)
    ctx->pc = 0x5a06a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a06ac: 0xb7aa0000  sdr         $t2, 0x0($sp)
    ctx->pc = 0x5a06acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a06b0: 0xb3ab000f  sdl         $t3, 0xF($sp)
    ctx->pc = 0x5a06b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a06b4: 0xb7ab0008  sdr         $t3, 0x8($sp)
    ctx->pc = 0x5a06b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a06b8: 0xb3ac0017  sdl         $t4, 0x17($sp)
    ctx->pc = 0x5a06b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a06bc: 0xb7ac0010  sdr         $t4, 0x10($sp)
    ctx->pc = 0x5a06bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a06c0: 0xb3a2001f  sdl         $v0, 0x1F($sp)
    ctx->pc = 0x5a06c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a06c4: 0xb7a20018  sdr         $v0, 0x18($sp)
    ctx->pc = 0x5a06c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a06c8: 0x68ea00ab  ldl         $t2, 0xAB($a3)
    ctx->pc = 0x5a06c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 171); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x5a06cc: 0x6cea00a4  ldr         $t2, 0xA4($a3)
    ctx->pc = 0x5a06ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 164); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x5a06d0: 0x8ceb00ac  lw          $t3, 0xAC($a3)
    ctx->pc = 0x5a06d0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 172)));
    // 0x5a06d4: 0xb3aa0027  sdl         $t2, 0x27($sp)
    ctx->pc = 0x5a06d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a06d8: 0xb7aa0020  sdr         $t2, 0x20($sp)
    ctx->pc = 0x5a06d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a06dc: 0xafab0028  sw          $t3, 0x28($sp)
    ctx->pc = 0x5a06dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 11));
    // 0x5a06e0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x5a06e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x5a06e4: 0x6868008b  ldl         $t0, 0x8B($v1)
    ctx->pc = 0x5a06e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 139); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x5a06e8: 0x6c680084  ldr         $t0, 0x84($v1)
    ctx->pc = 0x5a06e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 132); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x5a06ec: 0x686a0093  ldl         $t2, 0x93($v1)
    ctx->pc = 0x5a06ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 147); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x5a06f0: 0x6c6a008c  ldr         $t2, 0x8C($v1)
    ctx->pc = 0x5a06f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 140); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x5a06f4: 0x686b009b  ldl         $t3, 0x9B($v1)
    ctx->pc = 0x5a06f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 155); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x5a06f8: 0x6c6b0094  ldr         $t3, 0x94($v1)
    ctx->pc = 0x5a06f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 148); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x5a06fc: 0x686c00a3  ldl         $t4, 0xA3($v1)
    ctx->pc = 0x5a06fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 163); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x5a0700: 0x6c6c009c  ldr         $t4, 0x9C($v1)
    ctx->pc = 0x5a0700u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 156); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x5a0704: 0xb0e8008b  sdl         $t0, 0x8B($a3)
    ctx->pc = 0x5a0704u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 139); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a0708: 0xb4e80084  sdr         $t0, 0x84($a3)
    ctx->pc = 0x5a0708u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 132); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a070c: 0xb0ea0093  sdl         $t2, 0x93($a3)
    ctx->pc = 0x5a070cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 147); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a0710: 0xb4ea008c  sdr         $t2, 0x8C($a3)
    ctx->pc = 0x5a0710u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 140); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a0714: 0xb0eb009b  sdl         $t3, 0x9B($a3)
    ctx->pc = 0x5a0714u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 155); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a0718: 0xb4eb0094  sdr         $t3, 0x94($a3)
    ctx->pc = 0x5a0718u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 148); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a071c: 0xb0ec00a3  sdl         $t4, 0xA3($a3)
    ctx->pc = 0x5a071cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 163); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a0720: 0xb4ec009c  sdr         $t4, 0x9C($a3)
    ctx->pc = 0x5a0720u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 156); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a0724: 0x686800ab  ldl         $t0, 0xAB($v1)
    ctx->pc = 0x5a0724u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 171); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x5a0728: 0x6c6800a4  ldr         $t0, 0xA4($v1)
    ctx->pc = 0x5a0728u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 164); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x5a072c: 0x8c6a00ac  lw          $t2, 0xAC($v1)
    ctx->pc = 0x5a072cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
    // 0x5a0730: 0xb0e800ab  sdl         $t0, 0xAB($a3)
    ctx->pc = 0x5a0730u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 171); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a0734: 0xb4e800a4  sdr         $t0, 0xA4($a3)
    ctx->pc = 0x5a0734u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 164); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a0738: 0xacea00ac  sw          $t2, 0xAC($a3)
    ctx->pc = 0x5a0738u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 172), GPR_U32(ctx, 10));
    // 0x5a073c: 0x2c82000b  sltiu       $v0, $a0, 0xB
    ctx->pc = 0x5a073cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5a0740: 0x6ba80007  ldl         $t0, 0x7($sp)
    ctx->pc = 0x5a0740u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x5a0744: 0x6fa80000  ldr         $t0, 0x0($sp)
    ctx->pc = 0x5a0744u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x5a0748: 0x6baa000f  ldl         $t2, 0xF($sp)
    ctx->pc = 0x5a0748u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x5a074c: 0x6faa0008  ldr         $t2, 0x8($sp)
    ctx->pc = 0x5a074cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x5a0750: 0x6bab0017  ldl         $t3, 0x17($sp)
    ctx->pc = 0x5a0750u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x5a0754: 0x6fab0010  ldr         $t3, 0x10($sp)
    ctx->pc = 0x5a0754u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x5a0758: 0x6bac001f  ldl         $t4, 0x1F($sp)
    ctx->pc = 0x5a0758u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x5a075c: 0x6fac0018  ldr         $t4, 0x18($sp)
    ctx->pc = 0x5a075cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x5a0760: 0xb068008b  sdl         $t0, 0x8B($v1)
    ctx->pc = 0x5a0760u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 139); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a0764: 0xb4680084  sdr         $t0, 0x84($v1)
    ctx->pc = 0x5a0764u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 132); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a0768: 0xb06a0093  sdl         $t2, 0x93($v1)
    ctx->pc = 0x5a0768u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 147); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a076c: 0xb46a008c  sdr         $t2, 0x8C($v1)
    ctx->pc = 0x5a076cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 140); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a0770: 0xb06b009b  sdl         $t3, 0x9B($v1)
    ctx->pc = 0x5a0770u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 155); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a0774: 0xb46b0094  sdr         $t3, 0x94($v1)
    ctx->pc = 0x5a0774u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 148); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a0778: 0xb06c00a3  sdl         $t4, 0xA3($v1)
    ctx->pc = 0x5a0778u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 163); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a077c: 0xb46c009c  sdr         $t4, 0x9C($v1)
    ctx->pc = 0x5a077cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 156); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a0780: 0x6ba80027  ldl         $t0, 0x27($sp)
    ctx->pc = 0x5a0780u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x5a0784: 0x6fa80020  ldr         $t0, 0x20($sp)
    ctx->pc = 0x5a0784u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x5a0788: 0x8faa0028  lw          $t2, 0x28($sp)
    ctx->pc = 0x5a0788u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x5a078c: 0xb06800ab  sdl         $t0, 0xAB($v1)
    ctx->pc = 0x5a078cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 171); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a0790: 0xb46800a4  sdr         $t0, 0xA4($v1)
    ctx->pc = 0x5a0790u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 164); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a0794: 0xac6a00ac  sw          $t2, 0xAC($v1)
    ctx->pc = 0x5a0794u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 172), GPR_U32(ctx, 10));
    // 0x5a0798: 0x24e701e4  addiu       $a3, $a3, 0x1E4
    ctx->pc = 0x5a0798u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 484));
    // 0x5a079c: 0x1440ffba  bnez        $v0, . + 4 + (-0x46 << 2)
    ctx->pc = 0x5A079Cu;
    {
        const bool branch_taken_0x5a079c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A07A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A079Cu;
        // 0x5a07a0: 0x246301e4  addiu       $v1, $v1, 0x1E4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 484));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a079c) {
            ctx->pc = 0x5A0688u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a0688;
        }
    }
    ctx->pc = 0x5A07A4u;
    // 0x5a07a4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5a07a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a07a8: 0x240b002c  addiu       $t3, $zero, 0x2C
    ctx->pc = 0x5a07a8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x5a07ac: 0x240a002c  addiu       $t2, $zero, 0x2C
    ctx->pc = 0x5a07acu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x5a07b0: 0x252c00ac  addiu       $t4, $t1, 0xAC
    ctx->pc = 0x5a07b0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 9), 172));
    // 0x5a07b4: 0xeb1818  mult        $v1, $a3, $t3
    ctx->pc = 0x5a07b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_5a07b8:
    // 0x5a07b8: 0x691021  addu        $v0, $v1, $t1
    ctx->pc = 0x5a07b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x5a07bc: 0x904200ac  lbu         $v0, 0xAC($v0)
    ctx->pc = 0x5a07bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 172)));
    // 0x5a07c0: 0x1445000e  bne         $v0, $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x5A07C0u;
    {
        const bool branch_taken_0x5a07c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x5A07C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A07C0u;
        // 0x5a07c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a07c0) {
            ctx->pc = 0x5A07FCu;
            goto label_5a07fc;
        }
    }
    ctx->pc = 0x5A07C8u;
    // 0x5a07c8: 0xea1018  mult        $v0, $a3, $t2
    ctx->pc = 0x5a07c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5a07cc: 0x24e80001  addiu       $t0, $a3, 0x1
    ctx->pc = 0x5a07ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x5a07d0: 0x4c1821  addu        $v1, $v0, $t4
    ctx->pc = 0x5a07d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 12)));
    // 0x5a07d4: 0x0  nop
    ctx->pc = 0x5a07d4u;
    // NOP
label_5a07d8:
    // 0x5a07d8: 0xa0660000  sb          $a2, 0x0($v1)
    ctx->pc = 0x5a07d8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x5a07dc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x5a07dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x5a07e0: 0x2c82000b  sltiu       $v0, $a0, 0xB
    ctx->pc = 0x5a07e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5a07e4: 0x0  nop
    ctx->pc = 0x5a07e4u;
    // NOP
    // 0x5a07e8: 0x0  nop
    ctx->pc = 0x5a07e8u;
    // NOP
    // 0x5a07ec: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x5A07ECu;
    {
        const bool branch_taken_0x5a07ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A07F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A07ECu;
        // 0x5a07f0: 0x246301e4  addiu       $v1, $v1, 0x1E4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 484));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a07ec) {
            ctx->pc = 0x5A07D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a07d8;
        }
    }
    ctx->pc = 0x5A07F4u;
    // 0x5a07f4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x5A07F4u;
    {
        const bool branch_taken_0x5a07f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A07F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A07F4u;
        // 0x5a07f8: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a07f4) {
            ctx->pc = 0x5A0830u;
            goto label_5a0830;
        }
    }
    ctx->pc = 0x5A07FCu;
label_5a07fc:
    // 0x5a07fc: 0x1446000b  bne         $v0, $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x5A07FCu;
    {
        const bool branch_taken_0x5a07fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x5A0800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A07FCu;
        // 0x5a0800: 0x24e80001  addiu       $t0, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a07fc) {
            ctx->pc = 0x5A082Cu;
            goto label_5a082c;
        }
    }
    ctx->pc = 0x5A0804u;
    // 0x5a0804: 0xea1018  mult        $v0, $a3, $t2
    ctx->pc = 0x5a0804u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5a0808: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5a0808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a080c: 0x4c1821  addu        $v1, $v0, $t4
    ctx->pc = 0x5a080cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 12)));
label_5a0810:
    // 0x5a0810: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x5a0810u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x5a0814: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x5a0814u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x5a0818: 0x2c82000b  sltiu       $v0, $a0, 0xB
    ctx->pc = 0x5a0818u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5a081c: 0x0  nop
    ctx->pc = 0x5a081cu;
    // NOP
    // 0x5a0820: 0x0  nop
    ctx->pc = 0x5a0820u;
    // NOP
    // 0x5a0824: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x5A0824u;
    {
        const bool branch_taken_0x5a0824 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A0828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A0824u;
        // 0x5a0828: 0x246301e4  addiu       $v1, $v1, 0x1E4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 484));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a0824) {
            ctx->pc = 0x5A0810u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a0810;
        }
    }
    ctx->pc = 0x5A082Cu;
label_5a082c:
    // 0x5a082c: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x5a082cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_5a0830:
    // 0x5a0830: 0x2ce2000b  sltiu       $v0, $a3, 0xB
    ctx->pc = 0x5a0830u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5a0834: 0x5440ffe0  bnel        $v0, $zero, . + 4 + (-0x20 << 2)
    ctx->pc = 0x5A0834u;
    {
        const bool branch_taken_0x5a0834 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5a0834) {
            ctx->pc = 0x5A0838u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A0834u;
            // 0x5a0838: 0xeb1818  mult        $v1, $a3, $t3 (Delay Slot)
            { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A07B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a07b8;
        }
    }
    ctx->pc = 0x5A083Cu;
    // 0x5a083c: 0x3e00008  jr          $ra
    ctx->pc = 0x5A083Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A0840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A083Cu;
        // 0x5a0840: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A083Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A0844u;
    // 0x5a0844: 0x0  nop
    ctx->pc = 0x5a0844u;
    // NOP
}
