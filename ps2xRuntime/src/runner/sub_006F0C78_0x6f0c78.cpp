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

// Function: sub_006F0C78
// Address: 0x6f0c78 - 0x6f0e28
void sub_006F0C78_0x6f0c78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F0C78_0x6f0c78");
#endif

    switch (ctx->pc) {
        case 0x6f0e00u: goto label_6f0e00;
        default: break;
    }

    ctx->pc = 0x6f0c78u;

    // 0x6f0c78: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x6f0c78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x6f0c7c: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6f0c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6f0c80: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x6f0c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x6f0c84: 0x3c09008f  lui         $t1, 0x8F
    ctx->pc = 0x6f0c84u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)143 << 16));
    // 0x6f0c88: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x6f0c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x6f0c8c: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x6f0c8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f0c90: 0xffbf00e0  sd          $ra, 0xE0($sp)
    ctx->pc = 0x6f0c90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
    // 0x6f0c94: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x6f0c94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x6f0c98: 0x244c06e0  addiu       $t4, $v0, 0x6E0
    ctx->pc = 0x6f0c98u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), 1760));
    // 0x6f0c9c: 0x69870007  ldl         $a3, 0x7($t4)
    ctx->pc = 0x6f0c9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x6f0ca0: 0x6d870000  ldr         $a3, 0x0($t4)
    ctx->pc = 0x6f0ca0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x6f0ca4: 0x698a000f  ldl         $t2, 0xF($t4)
    ctx->pc = 0x6f0ca4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x6f0ca8: 0x6d8a0008  ldr         $t2, 0x8($t4)
    ctx->pc = 0x6f0ca8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x6f0cac: 0x698b0017  ldl         $t3, 0x17($t4)
    ctx->pc = 0x6f0cacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x6f0cb0: 0x6d8b0010  ldr         $t3, 0x10($t4)
    ctx->pc = 0x6f0cb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x6f0cb4: 0xb3a70087  sdl         $a3, 0x87($sp)
    ctx->pc = 0x6f0cb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 135); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f0cb8: 0xb7a70080  sdr         $a3, 0x80($sp)
    ctx->pc = 0x6f0cb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 128); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f0cbc: 0xb3aa008f  sdl         $t2, 0x8F($sp)
    ctx->pc = 0x6f0cbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 143); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f0cc0: 0xb7aa0088  sdr         $t2, 0x88($sp)
    ctx->pc = 0x6f0cc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 136); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f0cc4: 0xb3ab0097  sdl         $t3, 0x97($sp)
    ctx->pc = 0x6f0cc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 151); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f0cc8: 0xb7ab0090  sdr         $t3, 0x90($sp)
    ctx->pc = 0x6f0cc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 144); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f0ccc: 0x3c080001  lui         $t0, 0x1
    ctx->pc = 0x6f0cccu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1 << 16));
    // 0x6f0cd0: 0x252b06f8  addiu       $t3, $t1, 0x6F8
    ctx->pc = 0x6f0cd0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 9), 1784));
    // 0x6f0cd4: 0x696e0007  ldl         $t6, 0x7($t3)
    ctx->pc = 0x6f0cd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem << shift)); }
    // 0x6f0cd8: 0x6d6e0000  ldr         $t6, 0x0($t3)
    ctx->pc = 0x6f0cd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem >> shift)); }
    // 0x6f0cdc: 0x696f000f  ldl         $t7, 0xF($t3)
    ctx->pc = 0x6f0cdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 15, (GPR_U64(ctx, 15) & keepMask) | (mem << shift)); }
    // 0x6f0ce0: 0x6d6f0008  ldr         $t7, 0x8($t3)
    ctx->pc = 0x6f0ce0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 15, (GPR_U64(ctx, 15) & keepMask) | (mem >> shift)); }
    // 0x6f0ce4: 0x69710017  ldl         $s1, 0x17($t3)
    ctx->pc = 0x6f0ce4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 17, (GPR_U64(ctx, 17) & keepMask) | (mem << shift)); }
    // 0x6f0ce8: 0x6d710010  ldr         $s1, 0x10($t3)
    ctx->pc = 0x6f0ce8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 17, (GPR_U64(ctx, 17) & keepMask) | (mem >> shift)); }
    // 0x6f0cec: 0xb3ae00a7  sdl         $t6, 0xA7($sp)
    ctx->pc = 0x6f0cecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 167); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f0cf0: 0xb7ae00a0  sdr         $t6, 0xA0($sp)
    ctx->pc = 0x6f0cf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 160); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f0cf4: 0xb3af00af  sdl         $t7, 0xAF($sp)
    ctx->pc = 0x6f0cf4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 175); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 15); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f0cf8: 0xb7af00a8  sdr         $t7, 0xA8($sp)
    ctx->pc = 0x6f0cf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 168); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 15); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f0cfc: 0xb3b100b7  sdl         $s1, 0xB7($sp)
    ctx->pc = 0x6f0cfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 183); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 17); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f0d00: 0xb7b100b0  sdr         $s1, 0xB0($sp)
    ctx->pc = 0x6f0d00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 176); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 17); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f0d04: 0x696e001f  ldl         $t6, 0x1F($t3)
    ctx->pc = 0x6f0d04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem << shift)); }
    // 0x6f0d08: 0x6d6e0018  ldr         $t6, 0x18($t3)
    ctx->pc = 0x6f0d08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem >> shift)); }
    // 0x6f0d0c: 0x696f0027  ldl         $t7, 0x27($t3)
    ctx->pc = 0x6f0d0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 15, (GPR_U64(ctx, 15) & keepMask) | (mem << shift)); }
    // 0x6f0d10: 0x6d6f0020  ldr         $t7, 0x20($t3)
    ctx->pc = 0x6f0d10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 15, (GPR_U64(ctx, 15) & keepMask) | (mem >> shift)); }
    // 0x6f0d14: 0x6971002f  ldl         $s1, 0x2F($t3)
    ctx->pc = 0x6f0d14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 17, (GPR_U64(ctx, 17) & keepMask) | (mem << shift)); }
    // 0x6f0d18: 0x6d710028  ldr         $s1, 0x28($t3)
    ctx->pc = 0x6f0d18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 17, (GPR_U64(ctx, 17) & keepMask) | (mem >> shift)); }
    // 0x6f0d1c: 0xb3ae00bf  sdl         $t6, 0xBF($sp)
    ctx->pc = 0x6f0d1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 191); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f0d20: 0xb7ae00b8  sdr         $t6, 0xB8($sp)
    ctx->pc = 0x6f0d20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 184); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f0d24: 0xb3af00c7  sdl         $t7, 0xC7($sp)
    ctx->pc = 0x6f0d24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 199); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 15); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f0d28: 0xb7af00c0  sdr         $t7, 0xC0($sp)
    ctx->pc = 0x6f0d28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 192); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 15); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f0d2c: 0xb3b100cf  sdl         $s1, 0xCF($sp)
    ctx->pc = 0x6f0d2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 207); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 17); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f0d30: 0xb7b100c8  sdr         $s1, 0xC8($sp)
    ctx->pc = 0x6f0d30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 200); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 17); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f0d34: 0x696e0037  ldl         $t6, 0x37($t3)
    ctx->pc = 0x6f0d34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem << shift)); }
    // 0x6f0d38: 0x6d6e0030  ldr         $t6, 0x30($t3)
    ctx->pc = 0x6f0d38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem >> shift)); }
    // 0x6f0d3c: 0x696f003f  ldl         $t7, 0x3F($t3)
    ctx->pc = 0x6f0d3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 15, (GPR_U64(ctx, 15) & keepMask) | (mem << shift)); }
    // 0x6f0d40: 0x6d6f0038  ldr         $t7, 0x38($t3)
    ctx->pc = 0x6f0d40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 15, (GPR_U64(ctx, 15) & keepMask) | (mem >> shift)); }
    // 0x6f0d44: 0xb3ae00d7  sdl         $t6, 0xD7($sp)
    ctx->pc = 0x6f0d44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 215); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f0d48: 0xb7ae00d0  sdr         $t6, 0xD0($sp)
    ctx->pc = 0x6f0d48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 208); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f0d4c: 0xb3af00df  sdl         $t7, 0xDF($sp)
    ctx->pc = 0x6f0d4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 223); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 15); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f0d50: 0xb7af00d8  sdr         $t7, 0xD8($sp)
    ctx->pc = 0x6f0d50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 216); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 15); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f0d54: 0x27ac0028  addiu       $t4, $sp, 0x28
    ctx->pc = 0x6f0d54u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x6f0d58: 0x27ad0050  addiu       $t5, $sp, 0x50
    ctx->pc = 0x6f0d58u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x6f0d5c: 0x35080003  ori         $t0, $t0, 0x3
    ctx->pc = 0x6f0d5cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)3);
    // 0x6f0d60: 0x240a0006  addiu       $t2, $zero, 0x6
    ctx->pc = 0x6f0d60u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6f0d64: 0x34630009  ori         $v1, $v1, 0x9
    ctx->pc = 0x6f0d64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)9);
    // 0x6f0d68: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x6f0d68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x6f0d6c: 0x2602156c  addiu       $v0, $s0, 0x156C
    ctx->pc = 0x6f0d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 5484));
    // 0x6f0d70: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x6f0d70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
    // 0x6f0d74: 0x340ba8a6  ori         $t3, $zero, 0xA8A6
    ctx->pc = 0x6f0d74u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)43174);
    // 0x6f0d78: 0xb5c38  dsll        $t3, $t3, 16
    ctx->pc = 0x6f0d78u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << 16);
    // 0x6f0d7c: 0x356b84a0  ori         $t3, $t3, 0x84A0
    ctx->pc = 0x6f0d7cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)33952);
    // 0x6f0d80: 0xb5c38  dsll        $t3, $t3, 16
    ctx->pc = 0x6f0d80u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << 16);
    // 0x6f0d84: 0x356bbec8  ori         $t3, $t3, 0xBEC8
    ctx->pc = 0x6f0d84u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)48840);
    // 0x6f0d88: 0xb5bf8  dsll        $t3, $t3, 15
    ctx->pc = 0x6f0d88u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << 15);
    // 0x6f0d8c: 0x356b726f  ori         $t3, $t3, 0x726F
    ctx->pc = 0x6f0d8cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)29295);
    // 0x6f0d90: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x6f0d90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x6f0d94: 0x24c90001  addiu       $t1, $a2, 0x1
    ctx->pc = 0x6f0d94u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x6f0d98: 0xafa70010  sw          $a3, 0x10($sp)
    ctx->pc = 0x6f0d98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
    // 0x6f0d9c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x6f0d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6f0da0: 0xafa70000  sw          $a3, 0x0($sp)
    ctx->pc = 0x6f0da0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
    // 0x6f0da4: 0x3403a8a6  ori         $v1, $zero, 0xA8A6
    ctx->pc = 0x6f0da4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)43174);
    // 0x6f0da8: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x6f0da8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x6f0dac: 0x346384a0  ori         $v1, $v1, 0x84A0
    ctx->pc = 0x6f0dacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)33952);
    // 0x6f0db0: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x6f0db0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x6f0db4: 0x34639a8c  ori         $v1, $v1, 0x9A8C
    ctx->pc = 0x6f0db4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39564);
    // 0x6f0db8: 0x31bf8  dsll        $v1, $v1, 15
    ctx->pc = 0x6f0db8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 15);
    // 0x6f0dbc: 0x34634250  ori         $v1, $v1, 0x4250
    ctx->pc = 0x6f0dbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16976);
    // 0x6f0dc0: 0xafac0008  sw          $t4, 0x8($sp)
    ctx->pc = 0x6f0dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 12));
    // 0x6f0dc4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6f0dc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f0dc8: 0xafad0018  sw          $t5, 0x18($sp)
    ctx->pc = 0x6f0dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 13));
    // 0x6f0dcc: 0x27a700a0  addiu       $a3, $sp, 0xA0
    ctx->pc = 0x6f0dccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x6f0dd0: 0xafa80048  sw          $t0, 0x48($sp)
    ctx->pc = 0x6f0dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 8));
    // 0x6f0dd4: 0xafaa0028  sw          $t2, 0x28($sp)
    ctx->pc = 0x6f0dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 10));
    // 0x6f0dd8: 0xfd8b0008  sd          $t3, 0x8($t4)
    ctx->pc = 0x6f0dd8u;
    WRITE64(ADD32(GPR_U32(ctx, 12), 8), GPR_U64(ctx, 11));
    // 0x6f0ddc: 0xafa90040  sw          $t1, 0x40($sp)
    ctx->pc = 0x6f0ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 9));
    // 0x6f0de0: 0xafa80070  sw          $t0, 0x70($sp)
    ctx->pc = 0x6f0de0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 8));
    // 0x6f0de4: 0xafaa0050  sw          $t2, 0x50($sp)
    ctx->pc = 0x6f0de4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 10));
    // 0x6f0de8: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x6f0de8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x6f0dec: 0xfda30008  sd          $v1, 0x8($t5)
    ctx->pc = 0x6f0decu;
    WRITE64(ADD32(GPR_U32(ctx, 13), 8), GPR_U64(ctx, 3));
    // 0x6f0df0: 0xafa50068  sw          $a1, 0x68($sp)
    ctx->pc = 0x6f0df0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 5));
    // 0x6f0df4: 0xafa20060  sw          $v0, 0x60($sp)
    ctx->pc = 0x6f0df4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
    // 0x6f0df8: 0xc1fe9e2  jal         func_7FA788
    ctx->pc = 0x6F0DF8u;
    SET_GPR_U32(ctx, 31, 0x6F0E00u);
    ctx->pc = 0x6F0DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F0DF8u;
    // 0x6f0dfc: 0x27a50080  addiu       $a1, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA788u, 0x6F0DF8u, 0x6F0E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F0E00u;
label_6f0e00:
    // 0x6f0e00: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x6f0e00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6f0e04: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x6f0e04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6f0e08: 0xae031550  sw          $v1, 0x1550($s0)
    ctx->pc = 0x6f0e08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5456), GPR_U32(ctx, 3));
    // 0x6f0e0c: 0xae021554  sw          $v0, 0x1554($s0)
    ctx->pc = 0x6f0e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5460), GPR_U32(ctx, 2));
    // 0x6f0e10: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x6f0e10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x6f0e14: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x6f0e14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x6f0e18: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x6f0e18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x6f0e1c: 0x3e00008  jr          $ra
    ctx->pc = 0x6F0E1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F0E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F0E1Cu;
        // 0x6f0e20: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F0E1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F0E24u;
    // 0x6f0e24: 0x0  nop
    ctx->pc = 0x6f0e24u;
    // NOP
}
