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

// Function: FUN_007fd2a0
// Address: 0x7fd2a0 - 0x7fd458
void FUN_007fd2a0_0x7fd2a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007fd2a0_0x7fd2a0");
#endif

    switch (ctx->pc) {
        case 0x7fd3e4u: goto label_7fd3e4;
        case 0x7fd420u: goto label_7fd420;
        default: break;
    }

    ctx->pc = 0x7fd2a0u;

    // 0x7fd2a0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7fd2a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x7fd2a4: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7fd2a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x7fd2a8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7fd2a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x7fd2ac: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7fd2acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fd2b0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7fd2b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x7fd2b4: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x7fd2b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fd2b8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7fd2b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x7fd2bc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x7fd2bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fd2c0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x7fd2c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x7fd2c4: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x7fd2c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fd2c8: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x7fd2c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x7fd2cc: 0xde020000  ld          $v0, 0x0($s0)
    ctx->pc = 0x7fd2ccu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7fd2d0: 0xde080008  ld          $t0, 0x8($s0)
    ctx->pc = 0x7fd2d0u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7fd2d4: 0xde040010  ld          $a0, 0x10($s0)
    ctx->pc = 0x7fd2d4u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7fd2d8: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x7fd2d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x7fd2dc: 0xde020020  ld          $v0, 0x20($s0)
    ctx->pc = 0x7fd2dcu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x7fd2e0: 0xde030018  ld          $v1, 0x18($s0)
    ctx->pc = 0x7fd2e0u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x7fd2e4: 0xffa40010  sd          $a0, 0x10($sp)
    ctx->pc = 0x7fd2e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 4));
    // 0x7fd2e8: 0xffa30018  sd          $v1, 0x18($sp)
    ctx->pc = 0x7fd2e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 3));
    // 0x7fd2ec: 0xffa20020  sd          $v0, 0x20($sp)
    ctx->pc = 0x7fd2ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 2));
    // 0x7fd2f0: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x7fd2f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7fd2f4: 0x8e710000  lw          $s1, 0x0($s3)
    ctx->pc = 0x7fd2f4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x7fd2f8: 0x14a7000c  bne         $a1, $a3, . + 4 + (0xC << 2)
    ctx->pc = 0x7FD2F8u;
    {
        const bool branch_taken_0x7fd2f8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 7));
        ctx->pc = 0x7FD2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD2F8u;
        // 0x7fd2fc: 0xffa80008  sd          $t0, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fd2f8) {
            ctx->pc = 0x7FD32Cu;
            goto label_7fd32c;
        }
    }
    ctx->pc = 0x7FD300u;
    // 0x7fd300: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7fd300u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7fd304: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x7fd304u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x7fd308: 0x9cc4001c  lwu         $a0, 0x1C($a2)
    ctx->pc = 0x7fd308u;
    SET_GPR_U32(ctx, 4, READ32(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x7fd30c: 0x1021024  and         $v0, $t0, $v0
    ctx->pc = 0x7fd30cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & GPR_U64(ctx, 2));
    // 0x7fd310: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x7fd310u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x7fd314: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x7fd314u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x7fd318: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x7fd318u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x7fd31c: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x7fd31cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x7fd320: 0x9c430054  lwu         $v1, 0x54($v0)
    ctx->pc = 0x7fd320u;
    SET_GPR_U32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 2), 84)));
    // 0x7fd324: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x7fd324u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x7fd328: 0xffa40008  sd          $a0, 0x8($sp)
    ctx->pc = 0x7fd328u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 4));
label_7fd32c:
    // 0x7fd32c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x7fd32cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7fd330: 0x14470009  bne         $v0, $a3, . + 4 + (0x9 << 2)
    ctx->pc = 0x7FD330u;
    {
        const bool branch_taken_0x7fd330 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        ctx->pc = 0x7FD334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD330u;
        // 0x7fd334: 0x9fa30018  lwu         $v1, 0x18($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fd330) {
            ctx->pc = 0x7FD358u;
            goto label_7fd358;
        }
    }
    ctx->pc = 0x7FD338u;
    // 0x7fd338: 0x9cc4001c  lwu         $a0, 0x1C($a2)
    ctx->pc = 0x7fd338u;
    SET_GPR_U32(ctx, 4, READ32(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x7fd33c: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x7fd33cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x7fd340: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x7fd340u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x7fd344: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x7fd344u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x7fd348: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x7fd348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x7fd34c: 0x9c430054  lwu         $v1, 0x54($v0)
    ctx->pc = 0x7fd34cu;
    SET_GPR_U32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 2), 84)));
    // 0x7fd350: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x7fd350u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x7fd354: 0xffa40018  sd          $a0, 0x18($sp)
    ctx->pc = 0x7fd354u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 4));
label_7fd358:
    // 0x7fd358: 0x52200017  beql        $s1, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x7FD358u;
    {
        const bool branch_taken_0x7fd358 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x7fd358) {
            ctx->pc = 0x7FD35Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FD358u;
            // 0x7fd35c: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FD3B8u;
            goto label_7fd3b8;
        }
    }
    ctx->pc = 0x7FD360u;
    // 0x7fd360: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x7fd360u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x7fd364: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x7fd364u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x7fd368: 0x6ba3000f  ldl         $v1, 0xF($sp)
    ctx->pc = 0x7fd368u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x7fd36c: 0x6fa30008  ldr         $v1, 0x8($sp)
    ctx->pc = 0x7fd36cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x7fd370: 0x6ba40017  ldl         $a0, 0x17($sp)
    ctx->pc = 0x7fd370u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x7fd374: 0x6fa40010  ldr         $a0, 0x10($sp)
    ctx->pc = 0x7fd374u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x7fd378: 0x6ba5001f  ldl         $a1, 0x1F($sp)
    ctx->pc = 0x7fd378u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x7fd37c: 0x6fa50018  ldr         $a1, 0x18($sp)
    ctx->pc = 0x7fd37cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x7fd380: 0xb2220007  sdl         $v0, 0x7($s1)
    ctx->pc = 0x7fd380u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7fd384: 0xb6220000  sdr         $v0, 0x0($s1)
    ctx->pc = 0x7fd384u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7fd388: 0xb223000f  sdl         $v1, 0xF($s1)
    ctx->pc = 0x7fd388u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7fd38c: 0xb6230008  sdr         $v1, 0x8($s1)
    ctx->pc = 0x7fd38cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7fd390: 0xb2240017  sdl         $a0, 0x17($s1)
    ctx->pc = 0x7fd390u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7fd394: 0xb6240010  sdr         $a0, 0x10($s1)
    ctx->pc = 0x7fd394u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7fd398: 0xb225001f  sdl         $a1, 0x1F($s1)
    ctx->pc = 0x7fd398u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7fd39c: 0xb6250018  sdr         $a1, 0x18($s1)
    ctx->pc = 0x7fd39cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7fd3a0: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x7fd3a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x7fd3a4: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x7fd3a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x7fd3a8: 0xb2220027  sdl         $v0, 0x27($s1)
    ctx->pc = 0x7fd3a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7fd3ac: 0xb6220020  sdr         $v0, 0x20($s1)
    ctx->pc = 0x7fd3acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7fd3b0: 0x26310028  addiu       $s1, $s1, 0x28
    ctx->pc = 0x7fd3b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
    // 0x7fd3b4: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7fd3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7fd3b8:
    // 0x7fd3b8: 0x24420028  addiu       $v0, $v0, 0x28
    ctx->pc = 0x7fd3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x7fd3bc: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7fd3bcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x7fd3c0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x7fd3c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7fd3c4: 0x2c630002  sltiu       $v1, $v1, 0x2
    ctx->pc = 0x7fd3c4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x7fd3c8: 0x5060000d  beql        $v1, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x7FD3C8u;
    {
        const bool branch_taken_0x7fd3c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7fd3c8) {
            ctx->pc = 0x7FD3CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FD3C8u;
            // 0x7fd3cc: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FD400u;
            goto label_7fd400;
        }
    }
    ctx->pc = 0x7FD3D0u;
    // 0x7fd3d0: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x7FD3D0u;
    {
        const bool branch_taken_0x7fd3d0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FD3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD3D0u;
        // 0x7fd3d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fd3d0) {
            ctx->pc = 0x7FD3ECu;
            goto label_7fd3ec;
        }
    }
    ctx->pc = 0x7FD3D8u;
    // 0x7fd3d8: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x7fd3d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7fd3dc: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x7FD3DCu;
    SET_GPR_U32(ctx, 31, 0x7FD3E4u);
    ctx->pc = 0x7FD3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FD3DCu;
    // 0x7fd3e0: 0x8e060004  lw          $a2, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7FD3DCu, 0x7FD3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FD3E4u;
label_7fd3e4:
    // 0x7fd3e4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x7fd3e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7fd3e8: 0x2238821  addu        $s1, $s1, $v1
    ctx->pc = 0x7fd3e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_7fd3ec:
    // 0x7fd3ec: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7fd3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7fd3f0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x7fd3f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7fd3f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7fd3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7fd3f8: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7fd3f8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x7fd3fc: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x7fd3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_7fd400:
    // 0x7fd400: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x7fd400u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x7fd404: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x7FD404u;
    {
        const bool branch_taken_0x7fd404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7fd404) {
            ctx->pc = 0x7FD408u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FD404u;
            // 0x7fd408: 0xae710000  sw          $s1, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FD43Cu;
            goto label_7fd43c;
        }
    }
    ctx->pc = 0x7FD40Cu;
    // 0x7fd40c: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x7FD40Cu;
    {
        const bool branch_taken_0x7fd40c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FD410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD40Cu;
        // 0x7fd410: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fd40c) {
            ctx->pc = 0x7FD428u;
            goto label_7fd428;
        }
    }
    ctx->pc = 0x7FD414u;
    // 0x7fd414: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x7fd414u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x7fd418: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x7FD418u;
    SET_GPR_U32(ctx, 31, 0x7FD420u);
    ctx->pc = 0x7FD41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FD418u;
    // 0x7fd41c: 0x8e060014  lw          $a2, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7FD418u, 0x7FD420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FD420u;
label_7fd420:
    // 0x7fd420: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x7fd420u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x7fd424: 0x2238821  addu        $s1, $s1, $v1
    ctx->pc = 0x7fd424u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_7fd428:
    // 0x7fd428: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x7fd428u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x7fd42c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7fd42cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7fd430: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7fd430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7fd434: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7fd434u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x7fd438: 0xae710000  sw          $s1, 0x0($s3)
    ctx->pc = 0x7fd438u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 17));
label_7fd43c:
    // 0x7fd43c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7fd43cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7fd440: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7fd440u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7fd444: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7fd444u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fd448: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7fd448u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7fd44c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x7fd44cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7fd450: 0x3e00008  jr          $ra
    ctx->pc = 0x7FD450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FD454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD450u;
        // 0x7fd454: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FD450u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FD458u;
}
