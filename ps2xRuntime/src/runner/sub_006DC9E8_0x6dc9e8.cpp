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

// Function: sub_006DC9E8
// Address: 0x6dc9e8 - 0x6dcb60
void sub_006DC9E8_0x6dc9e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006DC9E8_0x6dc9e8");
#endif

    switch (ctx->pc) {
        case 0x6dcaecu: goto label_6dcaec;
        case 0x6dcafcu: goto label_6dcafc;
        case 0x6dcb0cu: goto label_6dcb0c;
        case 0x6dcb1cu: goto label_6dcb1c;
        case 0x6dcb2cu: goto label_6dcb2c;
        default: break;
    }

    ctx->pc = 0x6dc9e8u;

    // 0x6dc9e8: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x6dc9e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x6dc9ec: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6dc9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6dc9f0: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x6dc9f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x6dc9f4: 0x3c03008f  lui         $v1, 0x8F
    ctx->pc = 0x6dc9f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)143 << 16));
    // 0x6dc9f8: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x6dc9f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x6dc9fc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x6dc9fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dca00: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x6dca00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x6dca04: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x6dca04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6dca08: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x6dca08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x6dca0c: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x6dca0cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6dca10: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x6dca10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x6dca14: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x6dca14u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dca18: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x6dca18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x6dca1c: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x6dca1cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dca20: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x6dca20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x6dca24: 0x27b50030  addiu       $s5, $sp, 0x30
    ctx->pc = 0x6dca24u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x6dca28: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x6dca28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x6dca2c: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x6dca2cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dca30: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x6dca30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x6dca34: 0x140b82d  daddu       $s7, $t2, $zero
    ctx->pc = 0x6dca34u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dca38: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x6dca38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x6dca3c: 0x244fb5e8  addiu       $t7, $v0, -0x4A18
    ctx->pc = 0x6dca3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948328));
    // 0x6dca40: 0x69ec0007  ldl         $t4, 0x7($t7)
    ctx->pc = 0x6dca40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x6dca44: 0x6dec0000  ldr         $t4, 0x0($t7)
    ctx->pc = 0x6dca44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x6dca48: 0x69ed000f  ldl         $t5, 0xF($t7)
    ctx->pc = 0x6dca48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem << shift)); }
    // 0x6dca4c: 0x6ded0008  ldr         $t5, 0x8($t7)
    ctx->pc = 0x6dca4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem >> shift)); }
    // 0x6dca50: 0xb3ac0007  sdl         $t4, 0x7($sp)
    ctx->pc = 0x6dca50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6dca54: 0xb7ac0000  sdr         $t4, 0x0($sp)
    ctx->pc = 0x6dca54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6dca58: 0xb3ad000f  sdl         $t5, 0xF($sp)
    ctx->pc = 0x6dca58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6dca5c: 0xb7ad0008  sdr         $t5, 0x8($sp)
    ctx->pc = 0x6dca5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6dca60: 0x246fb5f8  addiu       $t7, $v1, -0x4A08
    ctx->pc = 0x6dca60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948344));
    // 0x6dca64: 0x69e20007  ldl         $v0, 0x7($t7)
    ctx->pc = 0x6dca64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6dca68: 0x6de20000  ldr         $v0, 0x0($t7)
    ctx->pc = 0x6dca68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6dca6c: 0x69ed000f  ldl         $t5, 0xF($t7)
    ctx->pc = 0x6dca6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem << shift)); }
    // 0x6dca70: 0x6ded0008  ldr         $t5, 0x8($t7)
    ctx->pc = 0x6dca70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem >> shift)); }
    // 0x6dca74: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x6dca74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6dca78: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x6dca78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6dca7c: 0xb3ad001f  sdl         $t5, 0x1F($sp)
    ctx->pc = 0x6dca7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6dca80: 0xb7ad0018  sdr         $t5, 0x18($sp)
    ctx->pc = 0x6dca80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6dca84: 0x3c0c008f  lui         $t4, 0x8F
    ctx->pc = 0x6dca84u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)143 << 16));
    // 0x6dca88: 0x258fb608  addiu       $t7, $t4, -0x49F8
    ctx->pc = 0x6dca88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), 4294948360));
    // 0x6dca8c: 0x69e30007  ldl         $v1, 0x7($t7)
    ctx->pc = 0x6dca8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6dca90: 0x6de30000  ldr         $v1, 0x0($t7)
    ctx->pc = 0x6dca90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6dca94: 0x81ed0008  lb          $t5, 0x8($t7)
    ctx->pc = 0x6dca94u;
    SET_GPR_S32(ctx, 13, (int8_t)FAST_READ8(0x8EB610u));
    // 0x6dca98: 0x81ee0009  lb          $t6, 0x9($t7)
    ctx->pc = 0x6dca98u;
    SET_GPR_S32(ctx, 14, (int8_t)FAST_READ8(0x8EB611u));
    // 0x6dca9c: 0xb3a30027  sdl         $v1, 0x27($sp)
    ctx->pc = 0x6dca9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6dcaa0: 0xb7a30020  sdr         $v1, 0x20($sp)
    ctx->pc = 0x6dcaa0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6dcaa4: 0xa3ad0028  sb          $t5, 0x28($sp)
    ctx->pc = 0x6dcaa4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 13));
    // 0x6dcaa8: 0xa3ae0029  sb          $t6, 0x29($sp)
    ctx->pc = 0x6dcaa8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 41), (uint8_t)GPR_U32(ctx, 14));
    // 0x6dcaac: 0x81e3000a  lb          $v1, 0xA($t7)
    ctx->pc = 0x6dcaacu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8EB612u));
    // 0x6dcab0: 0xa3a3002a  sb          $v1, 0x2A($sp)
    ctx->pc = 0x6dcab0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 42), (uint8_t)GPR_U32(ctx, 3));
    // 0x6dcab4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6dcab4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6dcab8: 0x2448b618  addiu       $t0, $v0, -0x49E8
    ctx->pc = 0x6dcab8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948376));
    // 0x6dcabc: 0x69030007  ldl         $v1, 0x7($t0)
    ctx->pc = 0x6dcabcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6dcac0: 0x6d030000  ldr         $v1, 0x0($t0)
    ctx->pc = 0x6dcac0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6dcac4: 0x81060008  lb          $a2, 0x8($t0)
    ctx->pc = 0x6dcac4u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x8EB620u));
    // 0x6dcac8: 0x81070009  lb          $a3, 0x9($t0)
    ctx->pc = 0x6dcac8u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x8EB621u));
    // 0x6dcacc: 0xb3a30037  sdl         $v1, 0x37($sp)
    ctx->pc = 0x6dcaccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6dcad0: 0xb7a30030  sdr         $v1, 0x30($sp)
    ctx->pc = 0x6dcad0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6dcad4: 0xa3a60038  sb          $a2, 0x38($sp)
    ctx->pc = 0x6dcad4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 6));
    // 0x6dcad8: 0xa3a70039  sb          $a3, 0x39($sp)
    ctx->pc = 0x6dcad8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 57), (uint8_t)GPR_U32(ctx, 7));
    // 0x6dcadc: 0x8103000a  lb          $v1, 0xA($t0)
    ctx->pc = 0x6dcadcu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8EB622u));
    // 0x6dcae0: 0xa3a3003a  sb          $v1, 0x3A($sp)
    ctx->pc = 0x6dcae0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 58), (uint8_t)GPR_U32(ctx, 3));
    // 0x6dcae4: 0xc1b7136  jal         func_6DC4D8
    ctx->pc = 0x6DCAE4u;
    SET_GPR_U32(ctx, 31, 0x6DCAECu);
    ctx->pc = 0x6DCAE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DCAE4u;
    // 0x6dcae8: 0x160f02d  daddu       $fp, $t3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC4D8u, 0x6DCAE4u, 0x6DCAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DCAECu;
label_6dcaec:
    // 0x6dcaec: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6dcaecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dcaf0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6dcaf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dcaf4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6DCAF4u;
    SET_GPR_U32(ctx, 31, 0x6DCAFCu);
    ctx->pc = 0x6DCAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DCAF4u;
    // 0x6dcaf8: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6DCAF4u, 0x6DCAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DCAFCu;
label_6dcafc:
    // 0x6dcafc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6dcafcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dcb00: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6dcb00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dcb04: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6DCB04u;
    SET_GPR_U32(ctx, 31, 0x6DCB0Cu);
    ctx->pc = 0x6DCB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DCB04u;
    // 0x6dcb08: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6DCB04u, 0x6DCB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DCB0Cu;
label_6dcb0c:
    // 0x6dcb0c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x6dcb0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dcb10: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6dcb10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dcb14: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6DCB14u;
    SET_GPR_U32(ctx, 31, 0x6DCB1Cu);
    ctx->pc = 0x6DCB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DCB14u;
    // 0x6dcb18: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6DCB14u, 0x6DCB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DCB1Cu;
label_6dcb1c:
    // 0x6dcb1c: 0x8fa400e0  lw          $a0, 0xE0($sp)
    ctx->pc = 0x6dcb1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x6dcb20: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x6dcb20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dcb24: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6DCB24u;
    SET_GPR_U32(ctx, 31, 0x6DCB2Cu);
    ctx->pc = 0x6DCB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DCB24u;
    // 0x6dcb28: 0x8fa600e8  lw          $a2, 0xE8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6DCB24u, 0x6DCB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DCB2Cu;
label_6dcb2c:
    // 0x6dcb2c: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x6dcb2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x6dcb30: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x6dcb30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6dcb34: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x6dcb34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6dcb38: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x6dcb38u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6dcb3c: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x6dcb3cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6dcb40: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x6dcb40u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6dcb44: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x6dcb44u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6dcb48: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x6dcb48u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6dcb4c: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x6dcb4cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6dcb50: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x6dcb50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6dcb54: 0x3e00008  jr          $ra
    ctx->pc = 0x6DCB54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DCB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DCB54u;
        // 0x6dcb58: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DCB54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DCB5Cu;
    // 0x6dcb5c: 0x0  nop
    ctx->pc = 0x6dcb5cu;
    // NOP
}
