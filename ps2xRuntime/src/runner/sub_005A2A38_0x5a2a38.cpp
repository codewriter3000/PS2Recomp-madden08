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

// Function: sub_005A2A38
// Address: 0x5a2a38 - 0x5a2d60
void sub_005A2A38_0x5a2a38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A2A38_0x5a2a38");
#endif

    switch (ctx->pc) {
        case 0x5a2c24u: goto label_5a2c24;
        case 0x5a2c70u: goto label_5a2c70;
        case 0x5a2c88u: goto label_5a2c88;
        case 0x5a2cb4u: goto label_5a2cb4;
        case 0x5a2cd0u: goto label_5a2cd0;
        case 0x5a2d24u: goto label_5a2d24;
        case 0x5a2d34u: goto label_5a2d34;
        default: break;
    }

    ctx->pc = 0x5a2a38u;

    // 0x5a2a38: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x5a2a38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
    // 0x5a2a3c: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5a2a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5a2a40: 0x7fb10160  sq          $s1, 0x160($sp)
    ctx->pc = 0x5a2a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 17));
    // 0x5a2a44: 0x3c03008c  lui         $v1, 0x8C
    ctx->pc = 0x5a2a44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
    // 0x5a2a48: 0x7fb40130  sq          $s4, 0x130($sp)
    ctx->pc = 0x5a2a48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 20));
    // 0x5a2a4c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5a2a4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a2a50: 0x7fb60110  sq          $s6, 0x110($sp)
    ctx->pc = 0x5a2a50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 22));
    // 0x5a2a54: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x5a2a54u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a2a58: 0x7fb00170  sq          $s0, 0x170($sp)
    ctx->pc = 0x5a2a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 16));
    // 0x5a2a5c: 0x7fb20150  sq          $s2, 0x150($sp)
    ctx->pc = 0x5a2a5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 18));
    // 0x5a2a60: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5a2a60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a2a64: 0x7fb30140  sq          $s3, 0x140($sp)
    ctx->pc = 0x5a2a64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 19));
    // 0x5a2a68: 0x7fb50120  sq          $s5, 0x120($sp)
    ctx->pc = 0x5a2a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 21));
    // 0x5a2a6c: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x5a2a6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x5a2a70: 0x244a9938  addiu       $t2, $v0, -0x66C8
    ctx->pc = 0x5a2a70u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940984));
    // 0x5a2a74: 0x69470007  ldl         $a3, 0x7($t2)
    ctx->pc = 0x5a2a74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x5a2a78: 0x6d470000  ldr         $a3, 0x0($t2)
    ctx->pc = 0x5a2a78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x5a2a7c: 0x6948000f  ldl         $t0, 0xF($t2)
    ctx->pc = 0x5a2a7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x5a2a80: 0x6d480008  ldr         $t0, 0x8($t2)
    ctx->pc = 0x5a2a80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x5a2a84: 0x69490017  ldl         $t1, 0x17($t2)
    ctx->pc = 0x5a2a84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x5a2a88: 0x6d490010  ldr         $t1, 0x10($t2)
    ctx->pc = 0x5a2a88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x5a2a8c: 0xb3a70067  sdl         $a3, 0x67($sp)
    ctx->pc = 0x5a2a8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 103); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a2a90: 0xb7a70060  sdr         $a3, 0x60($sp)
    ctx->pc = 0x5a2a90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 96); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a2a94: 0xb3a8006f  sdl         $t0, 0x6F($sp)
    ctx->pc = 0x5a2a94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 111); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a2a98: 0xb7a80068  sdr         $t0, 0x68($sp)
    ctx->pc = 0x5a2a98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 104); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a2a9c: 0xb3a90077  sdl         $t1, 0x77($sp)
    ctx->pc = 0x5a2a9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 119); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a2aa0: 0xb7a90070  sdr         $t1, 0x70($sp)
    ctx->pc = 0x5a2aa0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 112); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a2aa4: 0x24689950  addiu       $t0, $v1, -0x66B0
    ctx->pc = 0x5a2aa4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941008));
    // 0x5a2aa8: 0x690b0007  ldl         $t3, 0x7($t0)
    ctx->pc = 0x5a2aa8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x5a2aac: 0x6d0b0000  ldr         $t3, 0x0($t0)
    ctx->pc = 0x5a2aacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x5a2ab0: 0x690c000f  ldl         $t4, 0xF($t0)
    ctx->pc = 0x5a2ab0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x5a2ab4: 0x6d0c0008  ldr         $t4, 0x8($t0)
    ctx->pc = 0x5a2ab4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x5a2ab8: 0x69020017  ldl         $v0, 0x17($t0)
    ctx->pc = 0x5a2ab8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5a2abc: 0x6d020010  ldr         $v0, 0x10($t0)
    ctx->pc = 0x5a2abcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5a2ac0: 0xb3ab0087  sdl         $t3, 0x87($sp)
    ctx->pc = 0x5a2ac0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 135); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a2ac4: 0xb7ab0080  sdr         $t3, 0x80($sp)
    ctx->pc = 0x5a2ac4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 128); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a2ac8: 0xb3ac008f  sdl         $t4, 0x8F($sp)
    ctx->pc = 0x5a2ac8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 143); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a2acc: 0xb7ac0088  sdr         $t4, 0x88($sp)
    ctx->pc = 0x5a2accu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 136); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a2ad0: 0xb3a20097  sdl         $v0, 0x97($sp)
    ctx->pc = 0x5a2ad0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 151); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a2ad4: 0xb7a20090  sdr         $v0, 0x90($sp)
    ctx->pc = 0x5a2ad4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 144); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a2ad8: 0x3c07008c  lui         $a3, 0x8C
    ctx->pc = 0x5a2ad8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)140 << 16));
    // 0x5a2adc: 0x24ec9968  addiu       $t4, $a3, -0x6698
    ctx->pc = 0x5a2adcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 7), 4294941032));
    // 0x5a2ae0: 0x69890007  ldl         $t1, 0x7($t4)
    ctx->pc = 0x5a2ae0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x5a2ae4: 0x6d890000  ldr         $t1, 0x0($t4)
    ctx->pc = 0x5a2ae4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x5a2ae8: 0x698a000f  ldl         $t2, 0xF($t4)
    ctx->pc = 0x5a2ae8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x5a2aec: 0x6d8a0008  ldr         $t2, 0x8($t4)
    ctx->pc = 0x5a2aecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x5a2af0: 0x698b0017  ldl         $t3, 0x17($t4)
    ctx->pc = 0x5a2af0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x5a2af4: 0x6d8b0010  ldr         $t3, 0x10($t4)
    ctx->pc = 0x5a2af4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x5a2af8: 0xb3a900a7  sdl         $t1, 0xA7($sp)
    ctx->pc = 0x5a2af8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 167); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a2afc: 0xb7a900a0  sdr         $t1, 0xA0($sp)
    ctx->pc = 0x5a2afcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 160); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a2b00: 0xb3aa00af  sdl         $t2, 0xAF($sp)
    ctx->pc = 0x5a2b00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 175); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a2b04: 0xb7aa00a8  sdr         $t2, 0xA8($sp)
    ctx->pc = 0x5a2b04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 168); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a2b08: 0xb3ab00b7  sdl         $t3, 0xB7($sp)
    ctx->pc = 0x5a2b08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 183); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a2b0c: 0xb7ab00b0  sdr         $t3, 0xB0($sp)
    ctx->pc = 0x5a2b0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 176); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a2b10: 0x6989001f  ldl         $t1, 0x1F($t4)
    ctx->pc = 0x5a2b10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x5a2b14: 0x6d890018  ldr         $t1, 0x18($t4)
    ctx->pc = 0x5a2b14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x5a2b18: 0xb3a900bf  sdl         $t1, 0xBF($sp)
    ctx->pc = 0x5a2b18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 191); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a2b1c: 0xb7a900b8  sdr         $t1, 0xB8($sp)
    ctx->pc = 0x5a2b1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 184); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a2b20: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5a2b20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5a2b24: 0x3c080001  lui         $t0, 0x1
    ctx->pc = 0x5a2b24u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1 << 16));
    // 0x5a2b28: 0x244c9988  addiu       $t4, $v0, -0x6678
    ctx->pc = 0x5a2b28u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941064));
    // 0x5a2b2c: 0x69830007  ldl         $v1, 0x7($t4)
    ctx->pc = 0x5a2b2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5a2b30: 0x6d830000  ldr         $v1, 0x0($t4)
    ctx->pc = 0x5a2b30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5a2b34: 0x6987000f  ldl         $a3, 0xF($t4)
    ctx->pc = 0x5a2b34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x5a2b38: 0x6d870008  ldr         $a3, 0x8($t4)
    ctx->pc = 0x5a2b38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x5a2b3c: 0x698a0017  ldl         $t2, 0x17($t4)
    ctx->pc = 0x5a2b3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x5a2b40: 0x6d8a0010  ldr         $t2, 0x10($t4)
    ctx->pc = 0x5a2b40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x5a2b44: 0xb3a300c7  sdl         $v1, 0xC7($sp)
    ctx->pc = 0x5a2b44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 199); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a2b48: 0xb7a300c0  sdr         $v1, 0xC0($sp)
    ctx->pc = 0x5a2b48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 192); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a2b4c: 0xb3a700cf  sdl         $a3, 0xCF($sp)
    ctx->pc = 0x5a2b4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 207); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a2b50: 0xb7a700c8  sdr         $a3, 0xC8($sp)
    ctx->pc = 0x5a2b50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 200); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a2b54: 0xb3aa00d7  sdl         $t2, 0xD7($sp)
    ctx->pc = 0x5a2b54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 215); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a2b58: 0xb7aa00d0  sdr         $t2, 0xD0($sp)
    ctx->pc = 0x5a2b58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 208); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a2b5c: 0x6983001f  ldl         $v1, 0x1F($t4)
    ctx->pc = 0x5a2b5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5a2b60: 0x6d830018  ldr         $v1, 0x18($t4)
    ctx->pc = 0x5a2b60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5a2b64: 0x69870027  ldl         $a3, 0x27($t4)
    ctx->pc = 0x5a2b64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x5a2b68: 0x6d870020  ldr         $a3, 0x20($t4)
    ctx->pc = 0x5a2b68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x5a2b6c: 0x698a002f  ldl         $t2, 0x2F($t4)
    ctx->pc = 0x5a2b6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x5a2b70: 0x6d8a0028  ldr         $t2, 0x28($t4)
    ctx->pc = 0x5a2b70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x5a2b74: 0xb3a300df  sdl         $v1, 0xDF($sp)
    ctx->pc = 0x5a2b74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 223); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a2b78: 0xb7a300d8  sdr         $v1, 0xD8($sp)
    ctx->pc = 0x5a2b78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 216); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a2b7c: 0xb3a700e7  sdl         $a3, 0xE7($sp)
    ctx->pc = 0x5a2b7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 231); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a2b80: 0xb7a700e0  sdr         $a3, 0xE0($sp)
    ctx->pc = 0x5a2b80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 224); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a2b84: 0xb3aa00ef  sdl         $t2, 0xEF($sp)
    ctx->pc = 0x5a2b84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 239); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a2b88: 0xb7aa00e8  sdr         $t2, 0xE8($sp)
    ctx->pc = 0x5a2b88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 232); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a2b8c: 0x27a90030  addiu       $t1, $sp, 0x30
    ctx->pc = 0x5a2b8cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x5a2b90: 0x35080003  ori         $t0, $t0, 0x3
    ctx->pc = 0x5a2b90u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)3);
    // 0x5a2b94: 0x240b0006  addiu       $t3, $zero, 0x6
    ctx->pc = 0x5a2b94u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5a2b98: 0xafa90088  sw          $t1, 0x88($sp)
    ctx->pc = 0x5a2b98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 9));
    // 0x5a2b9c: 0xafa80050  sw          $t0, 0x50($sp)
    ctx->pc = 0x5a2b9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 8));
    // 0x5a2ba0: 0x340398a8  ori         $v1, $zero, 0x98A8
    ctx->pc = 0x5a2ba0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39080);
    // 0x5a2ba4: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x5a2ba4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x5a2ba8: 0x3463a482  ori         $v1, $v1, 0xA482
    ctx->pc = 0x5a2ba8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)42114);
    // 0x5a2bac: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x5a2bacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x5a2bb0: 0x346398a8  ori         $v1, $v1, 0x98A8
    ctx->pc = 0x5a2bb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39080);
    // 0x5a2bb4: 0x31bf8  dsll        $v1, $v1, 15
    ctx->pc = 0x5a2bb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 15);
    // 0x5a2bb8: 0x34635241  ori         $v1, $v1, 0x5241
    ctx->pc = 0x5a2bb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21057);
    // 0x5a2bbc: 0xafbd0068  sw          $sp, 0x68($sp)
    ctx->pc = 0x5a2bbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 29));
    // 0x5a2bc0: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x5a2bc0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5a2bc4: 0xafab0030  sw          $t3, 0x30($sp)
    ctx->pc = 0x5a2bc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 11));
    // 0x5a2bc8: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x5a2bc8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a2bcc: 0xfd230008  sd          $v1, 0x8($t1)
    ctx->pc = 0x5a2bccu;
    WRITE64(ADD32(GPR_U32(ctx, 9), 8), GPR_U64(ctx, 3));
    // 0x5a2bd0: 0x27a20040  addiu       $v0, $sp, 0x40
    ctx->pc = 0x5a2bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x5a2bd4: 0xafa70040  sw          $a3, 0x40($sp)
    ctx->pc = 0x5a2bd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 7));
    // 0x5a2bd8: 0x3403a6b2  ori         $v1, $zero, 0xA6B2
    ctx->pc = 0x5a2bd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)42674);
    // 0x5a2bdc: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x5a2bdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x5a2be0: 0x346398a0  ori         $v1, $v1, 0x98A0
    ctx->pc = 0x5a2be0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39072);
    // 0x5a2be4: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x5a2be4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x5a2be8: 0x346398b2  ori         $v1, $v1, 0x98B2
    ctx->pc = 0x5a2be8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39090);
    // 0x5a2bec: 0x31bf8  dsll        $v1, $v1, 15
    ctx->pc = 0x5a2becu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 15);
    // 0x5a2bf0: 0x34634c50  ori         $v1, $v1, 0x4C50
    ctx->pc = 0x5a2bf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)19536);
    // 0x5a2bf4: 0xac4a0008  sw          $t2, 0x8($v0)
    ctx->pc = 0x5a2bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 10));
    // 0x5a2bf8: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x5a2bf8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a2bfc: 0xafa80020  sw          $t0, 0x20($sp)
    ctx->pc = 0x5a2bfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 8));
    // 0x5a2c00: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x5a2c00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x5a2c04: 0xafa70010  sw          $a3, 0x10($sp)
    ctx->pc = 0x5a2c04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
    // 0x5a2c08: 0x27a800f0  addiu       $t0, $sp, 0xF0
    ctx->pc = 0x5a2c08u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x5a2c0c: 0xffa30008  sd          $v1, 0x8($sp)
    ctx->pc = 0x5a2c0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 3));
    // 0x5a2c10: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5a2c10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a2c14: 0xafab0000  sw          $t3, 0x0($sp)
    ctx->pc = 0x5a2c14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 11));
    // 0x5a2c18: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x5a2c18u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a2c1c: 0xc1fe96c  jal         func_7FA5B0
    ctx->pc = 0x5A2C1Cu;
    SET_GPR_U32(ctx, 31, 0x5A2C24u);
    ctx->pc = 0x5A2C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A2C1Cu;
    // 0x5a2c20: 0xafaa0018  sw          $t2, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA5B0u, 0x5A2C1Cu, 0x5A2C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A2C24u;
label_5a2c24:
    // 0x5a2c24: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5a2c24u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a2c28: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x5A2C28u;
    {
        const bool branch_taken_0x5a2c28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A2C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A2C28u;
        // 0x5a2c2c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a2c28) {
            ctx->pc = 0x5A2C4Cu;
            goto label_5a2c4c;
        }
    }
    ctx->pc = 0x5A2C30u;
    // 0x5a2c30: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x5a2c30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x5a2c34: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5A2C34u;
    {
        const bool branch_taken_0x5a2c34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5A2C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A2C34u;
        // 0x5a2c38: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a2c34) {
            ctx->pc = 0x5A2C4Cu;
            goto label_5a2c4c;
        }
    }
    ctx->pc = 0x5A2C3Cu;
    // 0x5a2c3c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5A2C3Cu;
    {
        const bool branch_taken_0x5a2c3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5A2C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A2C3Cu;
        // 0x5a2c40: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a2c3c) {
            ctx->pc = 0x5A2C4Cu;
            goto label_5a2c4c;
        }
    }
    ctx->pc = 0x5A2C44u;
    // 0x5a2c44: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5A2C44u;
    {
        const bool branch_taken_0x5a2c44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5a2c44) {
            ctx->pc = 0x5A2C50u;
            goto label_5a2c50;
        }
    }
    ctx->pc = 0x5A2C4Cu;
label_5a2c4c:
    // 0x5a2c4c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5a2c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5a2c50:
    // 0x5a2c50: 0x14600022  bnez        $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x5A2C50u;
    {
        const bool branch_taken_0x5a2c50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A2C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A2C50u;
        // 0x5a2c54: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a2c50) {
            ctx->pc = 0x5A2CDCu;
            goto label_5a2cdc;
        }
    }
    ctx->pc = 0x5A2C58u;
    // 0x5a2c58: 0x27a700c0  addiu       $a3, $sp, 0xC0
    ctx->pc = 0x5a2c58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x5a2c5c: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x5a2c5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x5a2c60: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x5a2c60u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a2c64: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5a2c64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a2c68: 0xc1fe9c8  jal         func_7FA720
    ctx->pc = 0x5A2C68u;
    SET_GPR_U32(ctx, 31, 0x5A2C70u);
    ctx->pc = 0x5A2C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A2C68u;
    // 0x5a2c6c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA720u, 0x5A2C68u, 0x5A2C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A2C70u;
label_5a2c70:
    // 0x5a2c70: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5a2c70u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a2c74: 0x1460001a  bnez        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x5A2C74u;
    {
        const bool branch_taken_0x5a2c74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A2C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A2C74u;
        // 0x5a2c78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a2c74) {
            ctx->pc = 0x5A2CE0u;
            goto label_5a2ce0;
        }
    }
    ctx->pc = 0x5A2C7Cu;
    // 0x5a2c7c: 0x24120003  addiu       $s2, $zero, 0x3
    ctx->pc = 0x5a2c7cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5a2c80: 0x8fb000d0  lw          $s0, 0xD0($sp)
    ctx->pc = 0x5a2c80u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x5a2c84: 0x0  nop
    ctx->pc = 0x5a2c84u;
    // NOP
label_5a2c88:
    // 0x5a2c88: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x5a2c88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x5a2c8c: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x5a2c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x5a2c90: 0x27a700a0  addiu       $a3, $sp, 0xA0
    ctx->pc = 0x5a2c90u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x5a2c94: 0xafb20040  sw          $s2, 0x40($sp)
    ctx->pc = 0x5a2c94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 18));
    // 0x5a2c98: 0x108200  sll         $s0, $s0, 8
    ctx->pc = 0x5a2c98u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x5a2c9c: 0x2908021  addu        $s0, $s4, $s0
    ctx->pc = 0x5a2c9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x5a2ca0: 0xaec20008  sw          $v0, 0x8($s6)
    ctx->pc = 0x5a2ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 2));
    // 0x5a2ca4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5a2ca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a2ca8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5a2ca8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a2cac: 0xc1fe9e2  jal         func_7FA788
    ctx->pc = 0x5A2CACu;
    SET_GPR_U32(ctx, 31, 0x5A2CB4u);
    ctx->pc = 0x5A2CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A2CACu;
    // 0x5a2cb0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA788u, 0x5A2CACu, 0x5A2CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A2CB4u;
label_5a2cb4:
    // 0x5a2cb4: 0x93a300a0  lbu         $v1, 0xA0($sp)
    ctx->pc = 0x5a2cb4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5a2cb8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5a2cb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a2cbc: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x5a2cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x5a2cc0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5a2cc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a2cc4: 0xa203000c  sb          $v1, 0xC($s0)
    ctx->pc = 0x5a2cc4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x5a2cc8: 0xc1fe9c8  jal         func_7FA720
    ctx->pc = 0x5A2CC8u;
    SET_GPR_U32(ctx, 31, 0x5A2CD0u);
    ctx->pc = 0x5A2CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A2CC8u;
    // 0x5a2ccc: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA720u, 0x5A2CC8u, 0x5A2CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A2CD0u;
label_5a2cd0:
    // 0x5a2cd0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5a2cd0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a2cd4: 0x1060ffec  beqz        $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x5A2CD4u;
    {
        const bool branch_taken_0x5a2cd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A2CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A2CD4u;
        // 0x5a2cd8: 0x8fb000d0  lw          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a2cd4) {
            ctx->pc = 0x5A2C88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a2c88;
        }
    }
    ctx->pc = 0x5A2CDCu;
label_5a2cdc:
    // 0x5a2cdc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5a2cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5a2ce0:
    // 0x5a2ce0: 0x16620015  bne         $s3, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5A2CE0u;
    {
        const bool branch_taken_0x5a2ce0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x5A2CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A2CE0u;
        // 0x5a2ce4: 0x7bb00170  lq          $s0, 0x170($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a2ce0) {
            ctx->pc = 0x5A2D38u;
            goto label_5a2d38;
        }
    }
    ctx->pc = 0x5A2CE8u;
    // 0x5a2ce8: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x5A2CE8u;
    {
        const bool branch_taken_0x5a2ce8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A2CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A2CE8u;
        // 0x5a2cec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a2ce8) {
            ctx->pc = 0x5A2D0Cu;
            goto label_5a2d0c;
        }
    }
    ctx->pc = 0x5A2CF0u;
    // 0x5a2cf0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x5a2cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x5a2cf4: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5A2CF4u;
    {
        const bool branch_taken_0x5a2cf4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5A2CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A2CF4u;
        // 0x5a2cf8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a2cf4) {
            ctx->pc = 0x5A2D0Cu;
            goto label_5a2d0c;
        }
    }
    ctx->pc = 0x5A2CFCu;
    // 0x5a2cfc: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5A2CFCu;
    {
        const bool branch_taken_0x5a2cfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5A2D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A2CFCu;
        // 0x5a2d00: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a2cfc) {
            ctx->pc = 0x5A2D0Cu;
            goto label_5a2d0c;
        }
    }
    ctx->pc = 0x5A2D04u;
    // 0x5a2d04: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5A2D04u;
    {
        const bool branch_taken_0x5a2d04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5A2D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A2D04u;
        // 0x5a2d08: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a2d04) {
            ctx->pc = 0x5A2D14u;
            goto label_5a2d14;
        }
    }
    ctx->pc = 0x5A2D0Cu;
label_5a2d0c:
    // 0x5a2d0c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5a2d0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a2d10: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5a2d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5a2d14:
    // 0x5a2d14: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5A2D14u;
    {
        const bool branch_taken_0x5a2d14 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x5a2d14) {
            ctx->pc = 0x5A2D2Cu;
            goto label_5a2d2c;
        }
    }
    ctx->pc = 0x5A2D1Cu;
    // 0x5a2d1c: 0xc1fe996  jal         func_7FA658
    ctx->pc = 0x5A2D1Cu;
    SET_GPR_U32(ctx, 31, 0x5A2D24u);
    ctx->pc = 0x5A2D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A2D1Cu;
    // 0x5a2d20: 0x8fa400f0  lw          $a0, 0xF0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA658u, 0x5A2D1Cu, 0x5A2D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A2D24u;
label_5a2d24:
    // 0x5a2d24: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5A2D24u;
    {
        const bool branch_taken_0x5a2d24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A2D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A2D24u;
        // 0x5a2d28: 0x7bb00170  lq          $s0, 0x170($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a2d24) {
            ctx->pc = 0x5A2D38u;
            goto label_5a2d38;
        }
    }
    ctx->pc = 0x5A2D2Cu;
label_5a2d2c:
    // 0x5a2d2c: 0xc1fe996  jal         func_7FA658
    ctx->pc = 0x5A2D2Cu;
    SET_GPR_U32(ctx, 31, 0x5A2D34u);
    ctx->pc = 0x5A2D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A2D2Cu;
    // 0x5a2d30: 0x8fa400f0  lw          $a0, 0xF0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA658u, 0x5A2D2Cu, 0x5A2D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A2D34u;
label_5a2d34:
    // 0x5a2d34: 0x7bb00170  lq          $s0, 0x170($sp)
    ctx->pc = 0x5a2d34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_5a2d38:
    // 0x5a2d38: 0x7bb10160  lq          $s1, 0x160($sp)
    ctx->pc = 0x5a2d38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x5a2d3c: 0x7bb20150  lq          $s2, 0x150($sp)
    ctx->pc = 0x5a2d3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x5a2d40: 0x7bb30140  lq          $s3, 0x140($sp)
    ctx->pc = 0x5a2d40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x5a2d44: 0x7bb40130  lq          $s4, 0x130($sp)
    ctx->pc = 0x5a2d44u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x5a2d48: 0x7bb50120  lq          $s5, 0x120($sp)
    ctx->pc = 0x5a2d48u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x5a2d4c: 0x7bb60110  lq          $s6, 0x110($sp)
    ctx->pc = 0x5a2d4cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x5a2d50: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x5a2d50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x5a2d54: 0x3e00008  jr          $ra
    ctx->pc = 0x5A2D54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A2D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A2D54u;
        // 0x5a2d58: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A2D54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A2D5Cu;
    // 0x5a2d5c: 0x0  nop
    ctx->pc = 0x5a2d5cu;
    // NOP
}
