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

// Function: FUN_006ba068
// Address: 0x6ba068 - 0x6ba430
void FUN_006ba068_0x6ba068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ba068_0x6ba068");
#endif

    switch (ctx->pc) {
        case 0x6ba160u: goto label_6ba160;
        case 0x6ba178u: goto label_6ba178;
        case 0x6ba1acu: goto label_6ba1ac;
        case 0x6ba1e8u: goto label_6ba1e8;
        case 0x6ba1f0u: goto label_6ba1f0;
        case 0x6ba248u: goto label_6ba248;
        case 0x6ba258u: goto label_6ba258;
        case 0x6ba278u: goto label_6ba278;
        case 0x6ba288u: goto label_6ba288;
        case 0x6ba2c0u: goto label_6ba2c0;
        case 0x6ba2d8u: goto label_6ba2d8;
        case 0x6ba2fcu: goto label_6ba2fc;
        case 0x6ba32cu: goto label_6ba32c;
        case 0x6ba37cu: goto label_6ba37c;
        case 0x6ba3b0u: goto label_6ba3b0;
        case 0x6ba3d0u: goto label_6ba3d0;
        default: break;
    }

    ctx->pc = 0x6ba068u;

    // 0x6ba068: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x6ba068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x6ba06c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6ba06cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6ba070: 0xffa40000  sd          $a0, 0x0($sp)
    ctx->pc = 0x6ba070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 4));
    // 0x6ba074: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6ba074u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6ba078: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x6ba078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
    // 0x6ba07c: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x6ba07cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
    // 0x6ba080: 0x3c100090  lui         $s0, 0x90
    ctx->pc = 0x6ba080u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)144 << 16));
    // 0x6ba084: 0x7fb20100  sq          $s2, 0x100($sp)
    ctx->pc = 0x6ba084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 18));
    // 0x6ba088: 0x7fb300f0  sq          $s3, 0xF0($sp)
    ctx->pc = 0x6ba088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 19));
    // 0x6ba08c: 0x7fb400e0  sq          $s4, 0xE0($sp)
    ctx->pc = 0x6ba08cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 20));
    // 0x6ba090: 0x7fb500d0  sq          $s5, 0xD0($sp)
    ctx->pc = 0x6ba090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 21));
    // 0x6ba094: 0x7fb600c0  sq          $s6, 0xC0($sp)
    ctx->pc = 0x6ba094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 22));
    // 0x6ba098: 0x7fb700b0  sq          $s7, 0xB0($sp)
    ctx->pc = 0x6ba098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 23));
    // 0x6ba09c: 0x7fbe00a0  sq          $fp, 0xA0($sp)
    ctx->pc = 0x6ba09cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 30));
    // 0x6ba0a0: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x6ba0a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x6ba0a4: 0xe7b50138  swc1        $f21, 0x138($sp)
    ctx->pc = 0x6ba0a4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 312), bits); }
    // 0x6ba0a8: 0xe7b40130  swc1        $f20, 0x130($sp)
    ctx->pc = 0x6ba0a8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 304), bits); }
    // 0x6ba0ac: 0x24489108  addiu       $t0, $v0, -0x6EF8
    ctx->pc = 0x6ba0acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938888));
    // 0x6ba0b0: 0x89050003  lwl         $a1, 0x3($t0)
    ctx->pc = 0x6ba0b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x6ba0b4: 0x99050000  lwr         $a1, 0x0($t0)
    ctx->pc = 0x6ba0b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x6ba0b8: 0x81060004  lb          $a2, 0x4($t0)
    ctx->pc = 0x6ba0b8u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x90910Cu));
    // 0x6ba0bc: 0x81070005  lb          $a3, 0x5($t0)
    ctx->pc = 0x6ba0bcu;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x90910Du));
    // 0x6ba0c0: 0xaba50023  swl         $a1, 0x23($sp)
    ctx->pc = 0x6ba0c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 35); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6ba0c4: 0xbba50020  swr         $a1, 0x20($sp)
    ctx->pc = 0x6ba0c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6ba0c8: 0xa3a60024  sb          $a2, 0x24($sp)
    ctx->pc = 0x6ba0c8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 36), (uint8_t)GPR_U32(ctx, 6));
    // 0x6ba0cc: 0xa3a70025  sb          $a3, 0x25($sp)
    ctx->pc = 0x6ba0ccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 37), (uint8_t)GPR_U32(ctx, 7));
    // 0x6ba0d0: 0x8f84b990  lw          $a0, -0x4670($gp)
    ctx->pc = 0x6ba0d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6ba0d4: 0x3c07008e  lui         $a3, 0x8E
    ctx->pc = 0x6ba0d4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)142 << 16));
    // 0x6ba0d8: 0x24669110  addiu       $a2, $v1, -0x6EF0
    ctx->pc = 0x6ba0d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938896));
    // 0x6ba0dc: 0x88c90003  lwl         $t1, 0x3($a2)
    ctx->pc = 0x6ba0dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 9) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 9, (int32_t)merged); }
    // 0x6ba0e0: 0x98c90000  lwr         $t1, 0x0($a2)
    ctx->pc = 0x6ba0e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 9) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 9) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 9, merged64); }
    // 0x6ba0e4: 0x80c20004  lb          $v0, 0x4($a2)
    ctx->pc = 0x6ba0e4u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x909114u));
    // 0x6ba0e8: 0x80c50005  lb          $a1, 0x5($a2)
    ctx->pc = 0x6ba0e8u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x909115u));
    // 0x6ba0ec: 0xaba90033  swl         $t1, 0x33($sp)
    ctx->pc = 0x6ba0ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 51); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6ba0f0: 0xbba90030  swr         $t1, 0x30($sp)
    ctx->pc = 0x6ba0f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6ba0f4: 0xa3a20034  sb          $v0, 0x34($sp)
    ctx->pc = 0x6ba0f4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 52), (uint8_t)GPR_U32(ctx, 2));
    // 0x6ba0f8: 0xa3a50035  sb          $a1, 0x35($sp)
    ctx->pc = 0x6ba0f8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 53), (uint8_t)GPR_U32(ctx, 5));
    // 0x6ba0fc: 0x248421b0  addiu       $a0, $a0, 0x21B0
    ctx->pc = 0x6ba0fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8624));
    // 0x6ba100: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6ba100u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ba104: 0x24e352b8  addiu       $v1, $a3, 0x52B8
    ctx->pc = 0x6ba104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 21176));
    // 0x6ba108: 0x68680007  ldl         $t0, 0x7($v1)
    ctx->pc = 0x6ba108u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x6ba10c: 0x6c680000  ldr         $t0, 0x0($v1)
    ctx->pc = 0x6ba10cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x6ba110: 0x6869000f  ldl         $t1, 0xF($v1)
    ctx->pc = 0x6ba110u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x6ba114: 0x6c690008  ldr         $t1, 0x8($v1)
    ctx->pc = 0x6ba114u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x6ba118: 0x68620017  ldl         $v0, 0x17($v1)
    ctx->pc = 0x6ba118u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6ba11c: 0x6c620010  ldr         $v0, 0x10($v1)
    ctx->pc = 0x6ba11cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6ba120: 0xb3a80047  sdl         $t0, 0x47($sp)
    ctx->pc = 0x6ba120u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ba124: 0xb7a80040  sdr         $t0, 0x40($sp)
    ctx->pc = 0x6ba124u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ba128: 0xb3a9004f  sdl         $t1, 0x4F($sp)
    ctx->pc = 0x6ba128u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 79); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ba12c: 0xb7a90048  sdr         $t1, 0x48($sp)
    ctx->pc = 0x6ba12cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 72); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ba130: 0xb3a20057  sdl         $v0, 0x57($sp)
    ctx->pc = 0x6ba130u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ba134: 0xb7a20050  sdr         $v0, 0x50($sp)
    ctx->pc = 0x6ba134u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ba138: 0x6868001f  ldl         $t0, 0x1F($v1)
    ctx->pc = 0x6ba138u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x6ba13c: 0x6c680018  ldr         $t0, 0x18($v1)
    ctx->pc = 0x6ba13cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x6ba140: 0x68690027  ldl         $t1, 0x27($v1)
    ctx->pc = 0x6ba140u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x6ba144: 0x6c690020  ldr         $t1, 0x20($v1)
    ctx->pc = 0x6ba144u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x6ba148: 0xb3a8005f  sdl         $t0, 0x5F($sp)
    ctx->pc = 0x6ba148u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 95); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ba14c: 0xb7a80058  sdr         $t0, 0x58($sp)
    ctx->pc = 0x6ba14cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 88); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ba150: 0xb3a90067  sdl         $t1, 0x67($sp)
    ctx->pc = 0x6ba150u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 103); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ba154: 0xb7a90060  sdr         $t1, 0x60($sp)
    ctx->pc = 0x6ba154u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 96); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ba158: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x6BA158u;
    SET_GPR_U32(ctx, 31, 0x6BA160u);
    ctx->pc = 0x6BA15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BA158u;
    // 0x6ba15c: 0x26066f30  addiu       $a2, $s0, 0x6F30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 28464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x6BA158u, 0x6BA160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BA160u;
label_6ba160:
    // 0x6ba160: 0x68440007  ldl         $a0, 0x7($v0)
    ctx->pc = 0x6ba160u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x6ba164: 0x6c440000  ldr         $a0, 0x0($v0)
    ctx->pc = 0x6ba164u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6ba168: 0xb3a40017  sdl         $a0, 0x17($sp)
    ctx->pc = 0x6ba168u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ba16c: 0xb7a40010  sdr         $a0, 0x10($sp)
    ctx->pc = 0x6ba16cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ba170: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6ba170u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ba174: 0x0  nop
    ctx->pc = 0x6ba174u;
    // NOP
label_6ba178:
    // 0x6ba178: 0x2ca2000b  sltiu       $v0, $a1, 0xB
    ctx->pc = 0x6ba178u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6ba17c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6BA17Cu;
    {
        const bool branch_taken_0x6ba17c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BA180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BA17Cu;
        // 0x6ba180: 0x2403002c  addiu       $v1, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ba17c) {
            ctx->pc = 0x6BA1BCu;
            goto label_6ba1bc;
        }
    }
    ctx->pc = 0x6BA184u;
    // 0x6ba184: 0x8f82b990  lw          $v0, -0x4670($gp)
    ctx->pc = 0x6ba184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6ba188: 0xa31818  mult        $v1, $a1, $v1
    ctx->pc = 0x6ba188u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6ba18c: 0x244421b0  addiu       $a0, $v0, 0x21B0
    ctx->pc = 0x6ba18cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8624));
    // 0x6ba190: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x6ba190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x6ba194: 0x906200a4  lbu         $v0, 0xA4($v1)
    ctx->pc = 0x6ba194u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 164)));
    // 0x6ba198: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x6BA198u;
    {
        const bool branch_taken_0x6ba198 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6ba198) {
            ctx->pc = 0x6BA19Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6BA198u;
            // 0x6ba19c: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6BA178u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ba178;
        }
    }
    ctx->pc = 0x6BA1A0u;
    // 0x6ba1a0: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x6ba1a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x6ba1a4: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x6BA1A4u;
    SET_GPR_U32(ctx, 31, 0x6BA1ACu);
    ctx->pc = 0x6BA1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BA1A4u;
    // 0x6ba1a8: 0x26066f30  addiu       $a2, $s0, 0x6F30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 28464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x6BA1A4u, 0x6BA1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BA1ACu;
label_6ba1ac:
    // 0x6ba1ac: 0x68490007  ldl         $t1, 0x7($v0)
    ctx->pc = 0x6ba1acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x6ba1b0: 0x6c490000  ldr         $t1, 0x0($v0)
    ctx->pc = 0x6ba1b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x6ba1b4: 0xb3a90017  sdl         $t1, 0x17($sp)
    ctx->pc = 0x6ba1b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ba1b8: 0xb7a90010  sdr         $t1, 0x10($sp)
    ctx->pc = 0x6ba1b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_6ba1bc:
    // 0x6ba1bc: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x6ba1bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6ba1c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6ba1c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ba1c4: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x6ba1c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6ba1c8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6ba1c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ba1cc: 0x6ba60007  ldl         $a2, 0x7($sp)
    ctx->pc = 0x6ba1ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x6ba1d0: 0x6fa60000  ldr         $a2, 0x0($sp)
    ctx->pc = 0x6ba1d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x6ba1d4: 0xb3a60077  sdl         $a2, 0x77($sp)
    ctx->pc = 0x6ba1d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 119); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ba1d8: 0xb7a60070  sdr         $a2, 0x70($sp)
    ctx->pc = 0x6ba1d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 112); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ba1dc: 0xdfa40070  ld          $a0, 0x70($sp)
    ctx->pc = 0x6ba1dcu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6ba1e0: 0xc1aeaee  jal         func_6BABB8
    ctx->pc = 0x6BA1E0u;
    SET_GPR_U32(ctx, 31, 0x6BA1E8u);
    ctx->pc = 0x6BA1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BA1E0u;
    // 0x6ba1e4: 0x46000d41  sub.s       $f21, $f1, $f0 (Delay Slot)
    ctx->f[21] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BABB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BABB8u, 0x6BA1E0u, 0x6BA1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BA1E8u;
label_6ba1e8:
    // 0x6ba1e8: 0xafa20080  sw          $v0, 0x80($sp)
    ctx->pc = 0x6ba1e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
    // 0x6ba1ec: 0x0  nop
    ctx->pc = 0x6ba1ecu;
    // NOP
label_6ba1f0:
    // 0x6ba1f0: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x6ba1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6ba1f4: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x6ba1f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x6ba1f8: 0x24a4c7e0  addiu       $a0, $a1, -0x3820
    ctx->pc = 0x6ba1f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952928));
    // 0x6ba1fc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6ba1fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ba200: 0x2021821  addu        $v1, $s0, $v0
    ctx->pc = 0x6ba200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x6ba204: 0x8f85b990  lw          $a1, -0x4670($gp)
    ctx->pc = 0x6ba204u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6ba208: 0x240202a8  addiu       $v0, $zero, 0x2A8
    ctx->pc = 0x6ba208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 680));
    // 0x6ba20c: 0x2e060002  sltiu       $a2, $s0, 0x2
    ctx->pc = 0x6ba20cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6ba210: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x6ba210u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6ba214: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x6ba214u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6ba218: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6ba218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6ba21c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x6ba21cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6ba220: 0x246301bc  addiu       $v1, $v1, 0x1BC
    ctx->pc = 0x6ba220u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 444));
    // 0x6ba224: 0xa3b021  addu        $s6, $a1, $v1
    ctx->pc = 0x6ba224u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x6ba228: 0xaec40004  sw          $a0, 0x4($s6)
    ctx->pc = 0x6ba228u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 4), GPR_U32(ctx, 4));
    // 0x6ba22c: 0x26d30008  addiu       $s3, $s6, 0x8
    ctx->pc = 0x6ba22cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    // 0x6ba230: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x6BA230u;
    {
        const bool branch_taken_0x6ba230 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BA234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BA230u;
        // 0x6ba234: 0xaec00000  sw          $zero, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ba230) {
            ctx->pc = 0x6BA240u;
            goto label_6ba240;
        }
    }
    ctx->pc = 0x6BA238u;
    // 0x6ba238: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x6BA238u;
    {
        const bool branch_taken_0x6ba238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BA23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BA238u;
        // 0x6ba23c: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ba238) {
            ctx->pc = 0x6BA29Cu;
            goto label_6ba29c;
        }
    }
    ctx->pc = 0x6BA240u;
label_6ba240:
    // 0x6ba240: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x6BA240u;
    SET_GPR_U32(ctx, 31, 0x6BA248u);
    ctx->pc = 0x6BA244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BA240u;
    // 0x6ba244: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x6BA240u, 0x6BA248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BA248u;
label_6ba248:
    // 0x6ba248: 0x34058024  ori         $a1, $zero, 0x8024
    ctx->pc = 0x6ba248u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32804);
    // 0x6ba24c: 0x52bfc  dsll32      $a1, $a1, 15
    ctx->pc = 0x6ba24cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 15));
    // 0x6ba250: 0xc1e0e66  jal         func_783998
    ctx->pc = 0x6BA250u;
    SET_GPR_U32(ctx, 31, 0x6BA258u);
    ctx->pc = 0x6BA254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BA250u;
    // 0x6ba254: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783998u, 0x6BA250u, 0x6BA258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BA258u;
label_6ba258:
    // 0x6ba258: 0x1c400005  bgtz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6BA258u;
    {
        const bool branch_taken_0x6ba258 = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x6BA25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BA258u;
        // 0x6ba25c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ba258) {
            ctx->pc = 0x6BA270u;
            goto label_6ba270;
        }
    }
    ctx->pc = 0x6BA260u;
    // 0x6ba260: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6BA260u;
    {
        const bool branch_taken_0x6ba260 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x6ba260) {
            ctx->pc = 0x6BA270u;
            goto label_6ba270;
        }
    }
    ctx->pc = 0x6BA268u;
    // 0x6ba268: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6BA268u;
    {
        const bool branch_taken_0x6ba268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BA26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BA268u;
        // 0x6ba26c: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ba268) {
            ctx->pc = 0x6BA29Cu;
            goto label_6ba29c;
        }
    }
    ctx->pc = 0x6BA270u;
label_6ba270:
    // 0x6ba270: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x6BA270u;
    SET_GPR_U32(ctx, 31, 0x6BA278u);
    ctx->pc = 0x6BA274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BA270u;
    // 0x6ba274: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x6BA270u, 0x6BA278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BA278u;
label_6ba278:
    // 0x6ba278: 0x34058024  ori         $a1, $zero, 0x8024
    ctx->pc = 0x6ba278u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32804);
    // 0x6ba27c: 0x52bfc  dsll32      $a1, $a1, 15
    ctx->pc = 0x6ba27cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 15));
    // 0x6ba280: 0xc1e0e66  jal         func_783998
    ctx->pc = 0x6BA280u;
    SET_GPR_U32(ctx, 31, 0x6BA288u);
    ctx->pc = 0x6BA284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BA280u;
    // 0x6ba284: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783998u, 0x6BA280u, 0x6BA288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BA288u;
label_6ba288:
    // 0x6ba288: 0x1c400005  bgtz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6BA288u;
    {
        const bool branch_taken_0x6ba288 = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x6BA28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BA288u;
        // 0x6ba28c: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ba288) {
            ctx->pc = 0x6BA2A0u;
            goto label_6ba2a0;
        }
    }
    ctx->pc = 0x6BA290u;
    // 0x6ba290: 0x24110006  addiu       $s1, $zero, 0x6
    ctx->pc = 0x6ba290u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6ba294: 0x3a020005  xori        $v0, $s0, 0x5
    ctx->pc = 0x6ba294u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)5);
    // 0x6ba298: 0x2880b  movn        $s1, $zero, $v0
    ctx->pc = 0x6ba298u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_6ba29c:
    // 0x6ba29c: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x6ba29cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6ba2a0:
    // 0x6ba2a0: 0x2e42000a  sltiu       $v0, $s2, 0xA
    ctx->pc = 0x6ba2a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x6ba2a4: 0x1040004f  beqz        $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x6BA2A4u;
    {
        const bool branch_taken_0x6ba2a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BA2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BA2A4u;
        // 0x6ba2a8: 0x26170001  addiu       $s7, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ba2a4) {
            ctx->pc = 0x6BA3E4u;
            goto label_6ba3e4;
        }
    }
    ctx->pc = 0x6BA2ACu;
    // 0x6ba2ac: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x6ba2acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6ba2b0: 0x27a20030  addiu       $v0, $sp, 0x30
    ctx->pc = 0x6ba2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x6ba2b4: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x6ba2b4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6ba2b8: 0x50f021  addu        $fp, $v0, $s0
    ctx->pc = 0x6ba2b8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x6ba2bc: 0x70a821  addu        $s5, $v1, $s0
    ctx->pc = 0x6ba2bcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_6ba2c0:
    // 0x6ba2c0: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x6ba2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x6ba2c4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6ba2c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ba2c8: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x6ba2c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x6ba2cc: 0x26700010  addiu       $s0, $s3, 0x10
    ctx->pc = 0x6ba2ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x6ba2d0: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x6BA2D0u;
    SET_GPR_U32(ctx, 31, 0x6BA2D8u);
    ctx->pc = 0x6BA2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BA2D0u;
    // 0x6ba2d4: 0x8c650040  lw          $a1, 0x40($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x6BA2D0u, 0x6BA2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BA2D8u;
label_6ba2d8:
    // 0x6ba2d8: 0x92b10000  lbu         $s1, 0x0($s5)
    ctx->pc = 0x6ba2d8u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x6ba2dc: 0x24060033  addiu       $a2, $zero, 0x33
    ctx->pc = 0x6ba2dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x6ba2e0: 0x16260009  bne         $s1, $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x6BA2E0u;
    {
        const bool branch_taken_0x6ba2e0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 6));
        ctx->pc = 0x6BA2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BA2E0u;
        // 0x6ba2e4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ba2e0) {
            ctx->pc = 0x6BA308u;
            goto label_6ba308;
        }
    }
    ctx->pc = 0x6BA2E8u;
    // 0x6ba2e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6ba2e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ba2ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6ba2ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ba2f0: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x6ba2f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6ba2f4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6BA2F4u;
    SET_GPR_U32(ctx, 31, 0x6BA2FCu);
    ctx->pc = 0x6BA2F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BA2F4u;
    // 0x6ba2f8: 0x325400ff  andi        $s4, $s2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6BA2F4u, 0x6BA2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BA2FCu;
label_6ba2fc:
    // 0x6ba2fc: 0xa2710010  sb          $s1, 0x10($s3)
    ctx->pc = 0x6ba2fcu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 16), (uint8_t)GPR_U32(ctx, 17));
    // 0x6ba300: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x6BA300u;
    {
        const bool branch_taken_0x6ba300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BA304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BA300u;
        // 0x6ba304: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ba300) {
            ctx->pc = 0x6BA338u;
            goto label_6ba338;
        }
    }
    ctx->pc = 0x6BA308u;
label_6ba308:
    // 0x6ba308: 0x6ba70007  ldl         $a3, 0x7($sp)
    ctx->pc = 0x6ba308u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x6ba30c: 0x6fa70000  ldr         $a3, 0x0($sp)
    ctx->pc = 0x6ba30cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x6ba310: 0xb3a70077  sdl         $a3, 0x77($sp)
    ctx->pc = 0x6ba310u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 119); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ba314: 0xb7a70070  sdr         $a3, 0x70($sp)
    ctx->pc = 0x6ba314u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 112); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ba318: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x6ba318u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x6ba31c: 0xdfa40070  ld          $a0, 0x70($sp)
    ctx->pc = 0x6ba31cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6ba320: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6ba320u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ba324: 0xc1ae6dc  jal         func_6B9B70
    ctx->pc = 0x6BA324u;
    SET_GPR_U32(ctx, 31, 0x6BA32Cu);
    ctx->pc = 0x6BA328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BA324u;
    // 0x6ba328: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9B70u, 0x6BA324u, 0x6BA32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BA32Cu;
label_6ba32c:
    // 0x6ba32c: 0x24030034  addiu       $v1, $zero, 0x34
    ctx->pc = 0x6ba32cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x6ba330: 0xa2630010  sb          $v1, 0x10($s3)
    ctx->pc = 0x6ba330u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 16), (uint8_t)GPR_U32(ctx, 3));
    // 0x6ba334: 0x92a20000  lbu         $v0, 0x0($s5)
    ctx->pc = 0x6ba334u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
label_6ba338:
    // 0x6ba338: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x6ba338u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x6ba33c: 0x92a30000  lbu         $v1, 0x0($s5)
    ctx->pc = 0x6ba33cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x6ba340: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6ba340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6ba344: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6BA344u;
    {
        const bool branch_taken_0x6ba344 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6BA348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BA344u;
        // 0x6ba348: 0x26700014  addiu       $s0, $s3, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ba344) {
            ctx->pc = 0x6BA388u;
            goto label_6ba388;
        }
    }
    ctx->pc = 0x6BA34Cu;
    // 0x6ba34c: 0x2e420002  sltiu       $v0, $s2, 0x2
    ctx->pc = 0x6ba34cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6ba350: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6BA350u;
    {
        const bool branch_taken_0x6ba350 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6ba350) {
            ctx->pc = 0x6BA388u;
            goto label_6ba388;
        }
    }
    ctx->pc = 0x6BA358u;
    // 0x6ba358: 0x6ba30007  ldl         $v1, 0x7($sp)
    ctx->pc = 0x6ba358u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6ba35c: 0x6fa30000  ldr         $v1, 0x0($sp)
    ctx->pc = 0x6ba35cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6ba360: 0xb3a30077  sdl         $v1, 0x77($sp)
    ctx->pc = 0x6ba360u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 119); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ba364: 0xb7a30070  sdr         $v1, 0x70($sp)
    ctx->pc = 0x6ba364u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 112); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ba368: 0x26460002  addiu       $a2, $s2, 0x2
    ctx->pc = 0x6ba368u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
    // 0x6ba36c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6ba36cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ba370: 0xdfa40070  ld          $a0, 0x70($sp)
    ctx->pc = 0x6ba370u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6ba374: 0xc1ae6dc  jal         func_6B9B70
    ctx->pc = 0x6BA374u;
    SET_GPR_U32(ctx, 31, 0x6BA37Cu);
    ctx->pc = 0x6BA378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BA374u;
    // 0x6ba378: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9B70u, 0x6BA374u, 0x6BA37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BA37Cu;
label_6ba37c:
    // 0x6ba37c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x6ba37cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6ba380: 0xa2030001  sb          $v1, 0x1($s0)
    ctx->pc = 0x6ba380u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x6ba384: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x6ba384u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_6ba388:
    // 0x6ba388: 0x6ba70007  ldl         $a3, 0x7($sp)
    ctx->pc = 0x6ba388u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x6ba38c: 0x6fa70000  ldr         $a3, 0x0($sp)
    ctx->pc = 0x6ba38cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x6ba390: 0xb3a70077  sdl         $a3, 0x77($sp)
    ctx->pc = 0x6ba390u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 119); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ba394: 0xb7a70070  sdr         $a3, 0x70($sp)
    ctx->pc = 0x6ba394u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 112); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ba398: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x6ba398u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ba39c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6ba39cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ba3a0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x6ba3a0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x6ba3a4: 0xdfa40070  ld          $a0, 0x70($sp)
    ctx->pc = 0x6ba3a4u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6ba3a8: 0xc1ae6dc  jal         func_6B9B70
    ctx->pc = 0x6BA3A8u;
    SET_GPR_U32(ctx, 31, 0x6BA3B0u);
    ctx->pc = 0x6BA3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BA3A8u;
    // 0x6ba3ac: 0x26730038  addiu       $s3, $s3, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9B70u, 0x6BA3A8u, 0x6BA3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BA3B0u;
label_6ba3b0:
    // 0x6ba3b0: 0x93c30000  lbu         $v1, 0x0($fp)
    ctx->pc = 0x6ba3b0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x6ba3b4: 0x26040004  addiu       $a0, $s0, 0x4
    ctx->pc = 0x6ba3b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x6ba3b8: 0x24050081  addiu       $a1, $zero, 0x81
    ctx->pc = 0x6ba3b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 129));
    // 0x6ba3bc: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x6ba3bcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x6ba3c0: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x6ba3c0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6ba3c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6ba3c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ba3c8: 0xc1ae496  jal         func_6B9258
    ctx->pc = 0x6BA3C8u;
    SET_GPR_U32(ctx, 31, 0x6BA3D0u);
    ctx->pc = 0x6BA3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BA3C8u;
    // 0x6ba3cc: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9258u, 0x6BA3C8u, 0x6BA3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BA3D0u;
label_6ba3d0:
    // 0x6ba3d0: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x6ba3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x6ba3d4: 0x2e43000a  sltiu       $v1, $s2, 0xA
    ctx->pc = 0x6ba3d4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x6ba3d8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6ba3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6ba3dc: 0x1460ffb8  bnez        $v1, . + 4 + (-0x48 << 2)
    ctx->pc = 0x6BA3DCu;
    {
        const bool branch_taken_0x6ba3dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6BA3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BA3DCu;
        // 0x6ba3e0: 0xaec20000  sw          $v0, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ba3dc) {
            ctx->pc = 0x6BA2C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ba2c0;
        }
    }
    ctx->pc = 0x6BA3E4u;
label_6ba3e4:
    // 0x6ba3e4: 0x2ee20006  sltiu       $v0, $s7, 0x6
    ctx->pc = 0x6ba3e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x6ba3e8: 0x1440ff81  bnez        $v0, . + 4 + (-0x7F << 2)
    ctx->pc = 0x6BA3E8u;
    {
        const bool branch_taken_0x6ba3e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6BA3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BA3E8u;
        // 0x6ba3ec: 0x2e0802d  daddu       $s0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ba3e8) {
            ctx->pc = 0x6BA1F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ba1f0;
        }
    }
    ctx->pc = 0x6BA3F0u;
    // 0x6ba3f0: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x6ba3f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6ba3f4: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x6ba3f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x6ba3f8: 0x2e31021  addu        $v0, $s7, $v1
    ctx->pc = 0x6ba3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 3)));
    // 0x6ba3fc: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x6ba3fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x6ba400: 0x7bb20100  lq          $s2, 0x100($sp)
    ctx->pc = 0x6ba400u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x6ba404: 0x7bb300f0  lq          $s3, 0xF0($sp)
    ctx->pc = 0x6ba404u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x6ba408: 0x7bb400e0  lq          $s4, 0xE0($sp)
    ctx->pc = 0x6ba408u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x6ba40c: 0x7bb500d0  lq          $s5, 0xD0($sp)
    ctx->pc = 0x6ba40cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x6ba410: 0x7bb600c0  lq          $s6, 0xC0($sp)
    ctx->pc = 0x6ba410u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6ba414: 0x7bb700b0  lq          $s7, 0xB0($sp)
    ctx->pc = 0x6ba414u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6ba418: 0x7bbe00a0  lq          $fp, 0xA0($sp)
    ctx->pc = 0x6ba418u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6ba41c: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x6ba41cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6ba420: 0xc7b50138  lwc1        $f21, 0x138($sp)
    ctx->pc = 0x6ba420u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 312)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x6ba424: 0xc7b40130  lwc1        $f20, 0x130($sp)
    ctx->pc = 0x6ba424u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6ba428: 0x3e00008  jr          $ra
    ctx->pc = 0x6BA428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BA42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BA428u;
        // 0x6ba42c: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BA428u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BA430u;
}
