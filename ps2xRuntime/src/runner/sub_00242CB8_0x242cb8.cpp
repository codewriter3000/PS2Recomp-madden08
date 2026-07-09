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

// Function: sub_00242CB8
// Address: 0x242cb8 - 0x242f90
void sub_00242CB8_0x242cb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00242CB8_0x242cb8");
#endif

    switch (ctx->pc) {
        case 0x242d64u: goto label_242d64;
        case 0x242db0u: goto label_242db0;
        case 0x242e10u: goto label_242e10;
        case 0x242e18u: goto label_242e18;
        case 0x242e40u: goto label_242e40;
        case 0x242e54u: goto label_242e54;
        case 0x242e6cu: goto label_242e6c;
        case 0x242e90u: goto label_242e90;
        case 0x242eb8u: goto label_242eb8;
        case 0x242eccu: goto label_242ecc;
        case 0x242edcu: goto label_242edc;
        case 0x242eecu: goto label_242eec;
        case 0x242efcu: goto label_242efc;
        case 0x242f0cu: goto label_242f0c;
        case 0x242f2cu: goto label_242f2c;
        case 0x242f3cu: goto label_242f3c;
        case 0x242f4cu: goto label_242f4c;
        case 0x242f5cu: goto label_242f5c;
        default: break;
    }

    ctx->pc = 0x242cb8u;

    // 0x242cb8: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x242cb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x242cbc: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x242cbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
    // 0x242cc0: 0x7fb200f0  sq          $s2, 0xF0($sp)
    ctx->pc = 0x242cc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18));
    // 0x242cc4: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x242cc4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x242cc8: 0x7fb500c0  sq          $s5, 0xC0($sp)
    ctx->pc = 0x242cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 21));
    // 0x242ccc: 0x3092ffff  andi        $s2, $a0, 0xFFFF
    ctx->pc = 0x242cccu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x242cd0: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x242cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
    // 0x242cd4: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x242cd4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242cd8: 0x7fb300e0  sq          $s3, 0xE0($sp)
    ctx->pc = 0x242cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 19));
    // 0x242cdc: 0x3c100015  lui         $s0, 0x15
    ctx->pc = 0x242cdcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)21 << 16));
    // 0x242ce0: 0x7fb400d0  sq          $s4, 0xD0($sp)
    ctx->pc = 0x242ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 20));
    // 0x242ce4: 0x7fb600b0  sq          $s6, 0xB0($sp)
    ctx->pc = 0x242ce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 22));
    // 0x242ce8: 0x7fb700a0  sq          $s7, 0xA0($sp)
    ctx->pc = 0x242ce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 23));
    // 0x242cec: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x242cecu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242cf0: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x242cf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x242cf4: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x242cf4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242cf8: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x242cf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x242cfc: 0x100f02d  daddu       $fp, $t0, $zero
    ctx->pc = 0x242cfcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242d00: 0x2625b920  addiu       $a1, $s1, -0x46E0
    ctx->pc = 0x242d00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294949152));
    // 0x242d04: 0x68a20007  ldl         $v0, 0x7($a1)
    ctx->pc = 0x242d04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x242d08: 0x6ca20000  ldr         $v0, 0x0($a1)
    ctx->pc = 0x242d08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x242d0c: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x242d0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x242d10: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x242d10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x242d14: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x242d14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x242d18: 0xafa9006c  sw          $t1, 0x6C($sp)
    ctx->pc = 0x242d18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 9));
    // 0x242d1c: 0x27a4001e  addiu       $a0, $sp, 0x1E
    ctx->pc = 0x242d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 30));
    // 0x242d20: 0xafaa0070  sw          $t2, 0x70($sp)
    ctx->pc = 0x242d20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 10));
    // 0x242d24: 0xafab0074  sw          $t3, 0x74($sp)
    ctx->pc = 0x242d24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 11));
    // 0x242d28: 0x2603e520  addiu       $v1, $s0, -0x1AE0
    ctx->pc = 0x242d28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960416));
    // 0x242d2c: 0x68670007  ldl         $a3, 0x7($v1)
    ctx->pc = 0x242d2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x242d30: 0x6c670000  ldr         $a3, 0x0($v1)
    ctx->pc = 0x242d30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x242d34: 0x8868000b  lwl         $t0, 0xB($v1)
    ctx->pc = 0x242d34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 8) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 8, (int32_t)merged); }
    // 0x242d38: 0x98680008  lwr         $t0, 0x8($v1)
    ctx->pc = 0x242d38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 8) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 8) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 8, merged64); }
    // 0x242d3c: 0x8062000c  lb          $v0, 0xC($v1)
    ctx->pc = 0x242d3cu;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x14E52Cu));
    // 0x242d40: 0xb3a70017  sdl         $a3, 0x17($sp)
    ctx->pc = 0x242d40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x242d44: 0xb7a70010  sdr         $a3, 0x10($sp)
    ctx->pc = 0x242d44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x242d48: 0xaba8001b  swl         $t0, 0x1B($sp)
    ctx->pc = 0x242d48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 27); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x242d4c: 0xbba80018  swr         $t0, 0x18($sp)
    ctx->pc = 0x242d4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x242d50: 0xa3a2001c  sb          $v0, 0x1C($sp)
    ctx->pc = 0x242d50u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 28), (uint8_t)GPR_U32(ctx, 2));
    // 0x242d54: 0x8067000d  lb          $a3, 0xD($v1)
    ctx->pc = 0x242d54u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x14E52Du));
    // 0x242d58: 0xa3a7001d  sb          $a3, 0x1D($sp)
    ctx->pc = 0x242d58u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 29), (uint8_t)GPR_U32(ctx, 7));
    // 0x242d5c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x242D5Cu;
    SET_GPR_U32(ctx, 31, 0x242D64u);
    ctx->pc = 0x242D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242D5Cu;
    // 0x242d60: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x242D5Cu, 0x242D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242D64u;
label_242d64:
    // 0x242d64: 0x27a20030  addiu       $v0, $sp, 0x30
    ctx->pc = 0x242d64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x242d68: 0x27a4003e  addiu       $a0, $sp, 0x3E
    ctx->pc = 0x242d68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 62));
    // 0x242d6c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x242d6cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242d70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x242d70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242d74: 0x2603e520  addiu       $v1, $s0, -0x1AE0
    ctx->pc = 0x242d74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960416));
    // 0x242d78: 0x68670007  ldl         $a3, 0x7($v1)
    ctx->pc = 0x242d78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x242d7c: 0x6c670000  ldr         $a3, 0x0($v1)
    ctx->pc = 0x242d7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x242d80: 0x8868000b  lwl         $t0, 0xB($v1)
    ctx->pc = 0x242d80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 8) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 8, (int32_t)merged); }
    // 0x242d84: 0x98680008  lwr         $t0, 0x8($v1)
    ctx->pc = 0x242d84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 8) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 8) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 8, merged64); }
    // 0x242d88: 0x8062000c  lb          $v0, 0xC($v1)
    ctx->pc = 0x242d88u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x242d8c: 0xb3a70037  sdl         $a3, 0x37($sp)
    ctx->pc = 0x242d8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x242d90: 0xb7a70030  sdr         $a3, 0x30($sp)
    ctx->pc = 0x242d90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x242d94: 0xaba8003b  swl         $t0, 0x3B($sp)
    ctx->pc = 0x242d94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 59); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x242d98: 0xbba80038  swr         $t0, 0x38($sp)
    ctx->pc = 0x242d98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 56); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x242d9c: 0xa3a2003c  sb          $v0, 0x3C($sp)
    ctx->pc = 0x242d9cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 60), (uint8_t)GPR_U32(ctx, 2));
    // 0x242da0: 0x8067000d  lb          $a3, 0xD($v1)
    ctx->pc = 0x242da0u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 13)));
    // 0x242da4: 0xa3a7003d  sb          $a3, 0x3D($sp)
    ctx->pc = 0x242da4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 61), (uint8_t)GPR_U32(ctx, 7));
    // 0x242da8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x242DA8u;
    SET_GPR_U32(ctx, 31, 0x242DB0u);
    ctx->pc = 0x242DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242DA8u;
    // 0x242dac: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x242DA8u, 0x242DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242DB0u;
label_242db0:
    // 0x242db0: 0x9782e192  lhu         $v0, -0x1E6E($gp)
    ctx->pc = 0x242db0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294959506)));
    // 0x242db4: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x242db4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x242db8: 0x2627b920  addiu       $a3, $s1, -0x46E0
    ctx->pc = 0x242db8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 4294949152));
    // 0x242dbc: 0x68e40007  ldl         $a0, 0x7($a3)
    ctx->pc = 0x242dbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x242dc0: 0x6ce40000  ldr         $a0, 0x0($a3)
    ctx->pc = 0x242dc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x242dc4: 0xb3a40057  sdl         $a0, 0x57($sp)
    ctx->pc = 0x242dc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x242dc8: 0xb7a40050  sdr         $a0, 0x50($sp)
    ctx->pc = 0x242dc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x242dcc: 0x27b40050  addiu       $s4, $sp, 0x50
    ctx->pc = 0x242dccu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x242dd0: 0xafa30068  sw          $v1, 0x68($sp)
    ctx->pc = 0x242dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 3));
    // 0x242dd4: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x242dd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x242dd8: 0xafa00064  sw          $zero, 0x64($sp)
    ctx->pc = 0x242dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
    // 0x242ddc: 0xa3a00060  sb          $zero, 0x60($sp)
    ctx->pc = 0x242ddcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 96), (uint8_t)GPR_U32(ctx, 0));
    // 0x242de0: 0x1040004c  beqz        $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x242DE0u;
    {
        const bool branch_taken_0x242de0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x242DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242DE0u;
        // 0x242de4: 0xa3a00061  sb          $zero, 0x61($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 97), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242de0) {
            ctx->pc = 0x242F14u;
            goto label_242f14;
        }
    }
    ctx->pc = 0x242DE8u;
    // 0x242de8: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x242de8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x242dec: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x242decu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x242df0: 0x24424bd0  addiu       $v0, $v0, 0x4BD0
    ctx->pc = 0x242df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19408));
    // 0x242df4: 0x27a70064  addiu       $a3, $sp, 0x64
    ctx->pc = 0x242df4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x242df8: 0x27a80068  addiu       $t0, $sp, 0x68
    ctx->pc = 0x242df8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x242dfc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x242dfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242e00: 0x24a5e550  addiu       $a1, $a1, -0x1AB0
    ctx->pc = 0x242e00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960464));
    // 0x242e04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x242e04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242e08: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x242E08u;
    SET_GPR_U32(ctx, 31, 0x242E10u);
    ctx->pc = 0x242E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242E08u;
    // 0x242e0c: 0xa4520004  sh          $s2, 0x4($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x242E08u, 0x242E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242E10u;
label_242e10:
    // 0x242e10: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x242E10u;
    SET_GPR_U32(ctx, 31, 0x242E18u);
    ctx->pc = 0x242E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242E10u;
    // 0x242e14: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x242E10u, 0x242E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242E18u;
label_242e18:
    // 0x242e18: 0x8fa30064  lw          $v1, 0x64($sp)
    ctx->pc = 0x242e18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x242e1c: 0x2610b928  addiu       $s0, $s0, -0x46D8
    ctx->pc = 0x242e1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294949160));
    // 0x242e20: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x242e20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242e24: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x242e24u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x242e28: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x242e28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242e2c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x242E2Cu;
    {
        const bool branch_taken_0x242e2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x242e2c) {
            ctx->pc = 0x242E30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x242E2Cu;
            // 0x242e30: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x242E34u;
            goto label_242e34;
        }
    }
    ctx->pc = 0x242E34u;
label_242e34:
    // 0x242e34: 0x3010  mfhi        $a2
    ctx->pc = 0x242e34u;
    SET_GPR_U64(ctx, 6, ctx->hi);
    // 0x242e38: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x242E38u;
    SET_GPR_U32(ctx, 31, 0x242E40u);
    ctx->pc = 0x242E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242E38u;
    // 0x242e3c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x242E38u, 0x242E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242E40u;
label_242e40:
    // 0x242e40: 0x8fa60064  lw          $a2, 0x64($sp)
    ctx->pc = 0x242e40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x242e44: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x242e44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242e48: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x242e48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242e4c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x242E4Cu;
    SET_GPR_U32(ctx, 31, 0x242E54u);
    ctx->pc = 0x242E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242E4Cu;
    // 0x242e50: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x242E4Cu, 0x242E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242E54u;
label_242e54:
    // 0x242e54: 0x8fa70068  lw          $a3, 0x68($sp)
    ctx->pc = 0x242e54u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x242e58: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x242e58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x242e5c: 0x24a5e580  addiu       $a1, $a1, -0x1A80
    ctx->pc = 0x242e5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960512));
    // 0x242e60: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x242e60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x242e64: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x242E64u;
    SET_GPR_U32(ctx, 31, 0x242E6Cu);
    ctx->pc = 0x242E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242E64u;
    // 0x242e68: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x242E64u, 0x242E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242E6Cu;
label_242e6c:
    // 0x242e6c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x242e6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x242e70: 0x8fa90068  lw          $t1, 0x68($sp)
    ctx->pc = 0x242e70u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x242e74: 0x24a5e5b8  addiu       $a1, $a1, -0x1A48
    ctx->pc = 0x242e74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960568));
    // 0x242e78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x242e78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242e7c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x242e7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242e80: 0x27a70060  addiu       $a3, $sp, 0x60
    ctx->pc = 0x242e80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x242e84: 0x27a80061  addiu       $t0, $sp, 0x61
    ctx->pc = 0x242e84u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 97));
    // 0x242e88: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x242E88u;
    SET_GPR_U32(ctx, 31, 0x242E90u);
    ctx->pc = 0x242E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242E88u;
    // 0x242e8c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x242E88u, 0x242E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242E90u;
label_242e90:
    // 0x242e90: 0x93a30061  lbu         $v1, 0x61($sp)
    ctx->pc = 0x242e90u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 97)));
    // 0x242e94: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x242e94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x242e98: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x242E98u;
    {
        const bool branch_taken_0x242e98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x242E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242E98u;
        // 0x242e9c: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242e98) {
            ctx->pc = 0x242EC0u;
            goto label_242ec0;
        }
    }
    ctx->pc = 0x242EA0u;
    // 0x242ea0: 0x93a20060  lbu         $v0, 0x60($sp)
    ctx->pc = 0x242ea0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x242ea4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x242EA4u;
    {
        const bool branch_taken_0x242ea4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x242EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242EA4u;
        // 0x242ea8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242ea4) {
            ctx->pc = 0x242EC4u;
            goto label_242ec4;
        }
    }
    ctx->pc = 0x242EACu;
    // 0x242eac: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x242eacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x242eb0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x242EB0u;
    SET_GPR_U32(ctx, 31, 0x242EB8u);
    ctx->pc = 0x242EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242EB0u;
    // 0x242eb4: 0x24a5b930  addiu       $a1, $a1, -0x46D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x242EB0u, 0x242EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242EB8u;
label_242eb8:
    // 0x242eb8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x242EB8u;
    {
        const bool branch_taken_0x242eb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x242EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242EB8u;
        // 0x242ebc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242eb8) {
            ctx->pc = 0x242ED0u;
            goto label_242ed0;
        }
    }
    ctx->pc = 0x242EC0u;
label_242ec0:
    // 0x242ec0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x242ec0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_242ec4:
    // 0x242ec4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x242EC4u;
    SET_GPR_U32(ctx, 31, 0x242ECCu);
    ctx->pc = 0x242EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242EC4u;
    // 0x242ec8: 0x24a5b938  addiu       $a1, $a1, -0x46C8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x242EC4u, 0x242ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242ECCu;
label_242ecc:
    // 0x242ecc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x242eccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_242ed0:
    // 0x242ed0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x242ed0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242ed4: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x242ED4u;
    SET_GPR_U32(ctx, 31, 0x242EDCu);
    ctx->pc = 0x242ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242ED4u;
    // 0x242ed8: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x242ED4u, 0x242EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242EDCu;
label_242edc:
    // 0x242edc: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x242edcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x242ee0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x242ee0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242ee4: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x242EE4u;
    SET_GPR_U32(ctx, 31, 0x242EECu);
    ctx->pc = 0x242EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242EE4u;
    // 0x242ee8: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x242EE4u, 0x242EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242EECu;
label_242eec:
    // 0x242eec: 0x8fa4006c  lw          $a0, 0x6C($sp)
    ctx->pc = 0x242eecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x242ef0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x242ef0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242ef4: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x242EF4u;
    SET_GPR_U32(ctx, 31, 0x242EFCu);
    ctx->pc = 0x242EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242EF4u;
    // 0x242ef8: 0x8fa60070  lw          $a2, 0x70($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x242EF4u, 0x242EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242EFCu;
label_242efc:
    // 0x242efc: 0x8fa40074  lw          $a0, 0x74($sp)
    ctx->pc = 0x242efcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x242f00: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x242f00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242f04: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x242F04u;
    SET_GPR_U32(ctx, 31, 0x242F0Cu);
    ctx->pc = 0x242F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242F04u;
    // 0x242f08: 0x8fa60120  lw          $a2, 0x120($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x242F04u, 0x242F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242F0Cu;
label_242f0c:
    // 0x242f0c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x242F0Cu;
    {
        const bool branch_taken_0x242f0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x242F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242F0Cu;
        // 0x242f10: 0x7bb00110  lq          $s0, 0x110($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242f0c) {
            ctx->pc = 0x242F60u;
            goto label_242f60;
        }
    }
    ctx->pc = 0x242F14u;
label_242f14:
    // 0x242f14: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x242f14u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x242f18: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x242f18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242f1c: 0x2610b910  addiu       $s0, $s0, -0x46F0
    ctx->pc = 0x242f1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294949136));
    // 0x242f20: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x242f20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242f24: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x242F24u;
    SET_GPR_U32(ctx, 31, 0x242F2Cu);
    ctx->pc = 0x242F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242F24u;
    // 0x242f28: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x242F24u, 0x242F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242F2Cu;
label_242f2c:
    // 0x242f2c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x242f2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242f30: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x242f30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242f34: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x242F34u;
    SET_GPR_U32(ctx, 31, 0x242F3Cu);
    ctx->pc = 0x242F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242F34u;
    // 0x242f38: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x242F34u, 0x242F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242F3Cu;
label_242f3c:
    // 0x242f3c: 0x8fa4006c  lw          $a0, 0x6C($sp)
    ctx->pc = 0x242f3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x242f40: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x242f40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242f44: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x242F44u;
    SET_GPR_U32(ctx, 31, 0x242F4Cu);
    ctx->pc = 0x242F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242F44u;
    // 0x242f48: 0x8fa60070  lw          $a2, 0x70($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x242F44u, 0x242F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242F4Cu;
label_242f4c:
    // 0x242f4c: 0x8fa40074  lw          $a0, 0x74($sp)
    ctx->pc = 0x242f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x242f50: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x242f50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x242f54: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x242F54u;
    SET_GPR_U32(ctx, 31, 0x242F5Cu);
    ctx->pc = 0x242F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242F54u;
    // 0x242f58: 0x8fa60120  lw          $a2, 0x120($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x242F54u, 0x242F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242F5Cu;
label_242f5c:
    // 0x242f5c: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x242f5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_242f60:
    // 0x242f60: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x242f60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x242f64: 0x7bb200f0  lq          $s2, 0xF0($sp)
    ctx->pc = 0x242f64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x242f68: 0x7bb300e0  lq          $s3, 0xE0($sp)
    ctx->pc = 0x242f68u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x242f6c: 0x7bb400d0  lq          $s4, 0xD0($sp)
    ctx->pc = 0x242f6cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x242f70: 0x7bb500c0  lq          $s5, 0xC0($sp)
    ctx->pc = 0x242f70u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x242f74: 0x7bb600b0  lq          $s6, 0xB0($sp)
    ctx->pc = 0x242f74u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x242f78: 0x7bb700a0  lq          $s7, 0xA0($sp)
    ctx->pc = 0x242f78u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x242f7c: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x242f7cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x242f80: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x242f80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x242f84: 0x3e00008  jr          $ra
    ctx->pc = 0x242F84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x242F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242F84u;
        // 0x242f88: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242F84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x242F8Cu;
    // 0x242f8c: 0x0  nop
    ctx->pc = 0x242f8cu;
    // NOP
}
