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

// Function: sub_006F1470
// Address: 0x6f1470 - 0x6f1878
void sub_006F1470_0x6f1470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F1470_0x6f1470");
#endif

    switch (ctx->pc) {
        case 0x6f150cu: goto label_6f150c;
        case 0x6f1578u: goto label_6f1578;
        case 0x6f15e0u: goto label_6f15e0;
        case 0x6f1684u: goto label_6f1684;
        case 0x6f16ccu: goto label_6f16cc;
        case 0x6f1700u: goto label_6f1700;
        case 0x6f17e4u: goto label_6f17e4;
        case 0x6f1838u: goto label_6f1838;
        case 0x6f1848u: goto label_6f1848;
        default: break;
    }

    ctx->pc = 0x6f1470u;

    // 0x6f1470: 0x27bdfe40  addiu       $sp, $sp, -0x1C0
    ctx->pc = 0x6f1470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966848));
    // 0x6f1474: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6f1474u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6f1478: 0x7fb001a0  sq          $s0, 0x1A0($sp)
    ctx->pc = 0x6f1478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 16));
    // 0x6f147c: 0x3c03008f  lui         $v1, 0x8F
    ctx->pc = 0x6f147cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)143 << 16));
    // 0x6f1480: 0x7fb20180  sq          $s2, 0x180($sp)
    ctx->pc = 0x6f1480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 18));
    // 0x6f1484: 0x244a08b0  addiu       $t2, $v0, 0x8B0
    ctx->pc = 0x6f1484u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 2224));
    // 0x6f1488: 0x7fb60140  sq          $s6, 0x140($sp)
    ctx->pc = 0x6f1488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 22));
    // 0x6f148c: 0x27a90070  addiu       $t1, $sp, 0x70
    ctx->pc = 0x6f148cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x6f1490: 0x7fb10190  sq          $s1, 0x190($sp)
    ctx->pc = 0x6f1490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 17));
    // 0x6f1494: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x6f1494u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f1498: 0x7fb30170  sq          $s3, 0x170($sp)
    ctx->pc = 0x6f1498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 19));
    // 0x6f149c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x6f149cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f14a0: 0x7fb40160  sq          $s4, 0x160($sp)
    ctx->pc = 0x6f14a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 20));
    // 0x6f14a4: 0x30b200ff  andi        $s2, $a1, 0xFF
    ctx->pc = 0x6f14a4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x6f14a8: 0x7fb50150  sq          $s5, 0x150($sp)
    ctx->pc = 0x6f14a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 21));
    // 0x6f14ac: 0xffbf0130  sd          $ra, 0x130($sp)
    ctx->pc = 0x6f14acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 31));
    // 0x6f14b0: 0x31420007  andi        $v0, $t2, 0x7
    ctx->pc = 0x6f14b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)7);
    // 0x6f14b4: 0xe7b401b0  swc1        $f20, 0x1B0($sp)
    ctx->pc = 0x6f14b4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 432), bits); }
    // 0x6f14b8: 0x24680898  addiu       $t0, $v1, 0x898
    ctx->pc = 0x6f14b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 2200));
    // 0x6f14bc: 0x69040007  ldl         $a0, 0x7($t0)
    ctx->pc = 0x6f14bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x6f14c0: 0x6d040000  ldr         $a0, 0x0($t0)
    ctx->pc = 0x6f14c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6f14c4: 0x6905000f  ldl         $a1, 0xF($t0)
    ctx->pc = 0x6f14c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6f14c8: 0x6d050008  ldr         $a1, 0x8($t0)
    ctx->pc = 0x6f14c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6f14cc: 0x69070017  ldl         $a3, 0x17($t0)
    ctx->pc = 0x6f14ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x6f14d0: 0x6d070010  ldr         $a3, 0x10($t0)
    ctx->pc = 0x6f14d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x6f14d4: 0xb3a40057  sdl         $a0, 0x57($sp)
    ctx->pc = 0x6f14d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f14d8: 0xb7a40050  sdr         $a0, 0x50($sp)
    ctx->pc = 0x6f14d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f14dc: 0xb3a5005f  sdl         $a1, 0x5F($sp)
    ctx->pc = 0x6f14dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 95); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f14e0: 0xb7a50058  sdr         $a1, 0x58($sp)
    ctx->pc = 0x6f14e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 88); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f14e4: 0xb3a70067  sdl         $a3, 0x67($sp)
    ctx->pc = 0x6f14e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 103); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f14e8: 0xb7a70060  sdr         $a3, 0x60($sp)
    ctx->pc = 0x6f14e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 96); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f14ec: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x6F14ECu;
    {
        const bool branch_taken_0x6f14ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F14F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F14ECu;
        // 0x6f14f0: 0x120b02d  daddu       $s6, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f14ec) {
            ctx->pc = 0x6F1560u;
            goto label_6f1560;
        }
    }
    ctx->pc = 0x6F14F4u;
    // 0x6f14f4: 0x254200a0  addiu       $v0, $t2, 0xA0
    ctx->pc = 0x6f14f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), 160));
    // 0x6f14f8: 0x27ad0010  addiu       $t5, $sp, 0x10
    ctx->pc = 0x6f14f8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6f14fc: 0x27ac0030  addiu       $t4, $sp, 0x30
    ctx->pc = 0x6f14fcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x6f1500: 0x27ab0040  addiu       $t3, $sp, 0x40
    ctx->pc = 0x6f1500u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x6f1504: 0x27ae0050  addiu       $t6, $sp, 0x50
    ctx->pc = 0x6f1504u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x6f1508: 0x27a80120  addiu       $t0, $sp, 0x120
    ctx->pc = 0x6f1508u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
label_6f150c:
    // 0x6f150c: 0x69430007  ldl         $v1, 0x7($t2)
    ctx->pc = 0x6f150cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6f1510: 0x6d430000  ldr         $v1, 0x0($t2)
    ctx->pc = 0x6f1510u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6f1514: 0x6944000f  ldl         $a0, 0xF($t2)
    ctx->pc = 0x6f1514u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x6f1518: 0x6d440008  ldr         $a0, 0x8($t2)
    ctx->pc = 0x6f1518u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6f151c: 0x69450017  ldl         $a1, 0x17($t2)
    ctx->pc = 0x6f151cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6f1520: 0x6d450010  ldr         $a1, 0x10($t2)
    ctx->pc = 0x6f1520u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6f1524: 0x6947001f  ldl         $a3, 0x1F($t2)
    ctx->pc = 0x6f1524u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x6f1528: 0x6d470018  ldr         $a3, 0x18($t2)
    ctx->pc = 0x6f1528u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x6f152c: 0xb1230007  sdl         $v1, 0x7($t1)
    ctx->pc = 0x6f152cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1530: 0xb5230000  sdr         $v1, 0x0($t1)
    ctx->pc = 0x6f1530u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1534: 0xb124000f  sdl         $a0, 0xF($t1)
    ctx->pc = 0x6f1534u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1538: 0xb5240008  sdr         $a0, 0x8($t1)
    ctx->pc = 0x6f1538u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f153c: 0xb1250017  sdl         $a1, 0x17($t1)
    ctx->pc = 0x6f153cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1540: 0xb5250010  sdr         $a1, 0x10($t1)
    ctx->pc = 0x6f1540u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1544: 0xb127001f  sdl         $a3, 0x1F($t1)
    ctx->pc = 0x6f1544u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f1548: 0xb5270018  sdr         $a3, 0x18($t1)
    ctx->pc = 0x6f1548u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f154c: 0x254a0020  addiu       $t2, $t2, 0x20
    ctx->pc = 0x6f154cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 32));
    // 0x6f1550: 0x1542ffee  bne         $t2, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x6F1550u;
    {
        const bool branch_taken_0x6f1550 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 2));
        ctx->pc = 0x6F1554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F1550u;
        // 0x6f1554: 0x25290020  addiu       $t1, $t1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f1550) {
            ctx->pc = 0x6F150Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f150c;
        }
    }
    ctx->pc = 0x6F1558u;
    // 0x6f1558: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x6F1558u;
    {
        const bool branch_taken_0x6f1558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f1558) {
            ctx->pc = 0x6F15A4u;
            goto label_6f15a4;
        }
    }
    ctx->pc = 0x6F1560u;
label_6f1560:
    // 0x6f1560: 0x254200a0  addiu       $v0, $t2, 0xA0
    ctx->pc = 0x6f1560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), 160));
    // 0x6f1564: 0x27ad0010  addiu       $t5, $sp, 0x10
    ctx->pc = 0x6f1564u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6f1568: 0x27ac0030  addiu       $t4, $sp, 0x30
    ctx->pc = 0x6f1568u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x6f156c: 0x27ab0040  addiu       $t3, $sp, 0x40
    ctx->pc = 0x6f156cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x6f1570: 0x27ae0050  addiu       $t6, $sp, 0x50
    ctx->pc = 0x6f1570u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x6f1574: 0x27a80120  addiu       $t0, $sp, 0x120
    ctx->pc = 0x6f1574u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
label_6f1578:
    // 0x6f1578: 0xdd430000  ld          $v1, 0x0($t2)
    ctx->pc = 0x6f1578u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x6f157c: 0xdd440008  ld          $a0, 0x8($t2)
    ctx->pc = 0x6f157cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x6f1580: 0xdd450010  ld          $a1, 0x10($t2)
    ctx->pc = 0x6f1580u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 10), 16)));
    // 0x6f1584: 0xdd470018  ld          $a3, 0x18($t2)
    ctx->pc = 0x6f1584u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 10), 24)));
    // 0x6f1588: 0xfd230000  sd          $v1, 0x0($t1)
    ctx->pc = 0x6f1588u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 0), GPR_U64(ctx, 3));
    // 0x6f158c: 0xfd240008  sd          $a0, 0x8($t1)
    ctx->pc = 0x6f158cu;
    WRITE64(ADD32(GPR_U32(ctx, 9), 8), GPR_U64(ctx, 4));
    // 0x6f1590: 0xfd250010  sd          $a1, 0x10($t1)
    ctx->pc = 0x6f1590u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 16), GPR_U64(ctx, 5));
    // 0x6f1594: 0xfd270018  sd          $a3, 0x18($t1)
    ctx->pc = 0x6f1594u;
    WRITE64(ADD32(GPR_U32(ctx, 9), 24), GPR_U64(ctx, 7));
    // 0x6f1598: 0x254a0020  addiu       $t2, $t2, 0x20
    ctx->pc = 0x6f1598u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 32));
    // 0x6f159c: 0x1542fff6  bne         $t2, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x6F159Cu;
    {
        const bool branch_taken_0x6f159c = (GPR_U64(ctx, 10) != GPR_U64(ctx, 2));
        ctx->pc = 0x6F15A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F159Cu;
        // 0x6f15a0: 0x25290020  addiu       $t1, $t1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f159c) {
            ctx->pc = 0x6F1578u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f1578;
        }
    }
    ctx->pc = 0x6F15A4u;
label_6f15a4:
    // 0x6f15a4: 0x69430007  ldl         $v1, 0x7($t2)
    ctx->pc = 0x6f15a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6f15a8: 0x6d430000  ldr         $v1, 0x0($t2)
    ctx->pc = 0x6f15a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6f15ac: 0x6944000f  ldl         $a0, 0xF($t2)
    ctx->pc = 0x6f15acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x6f15b0: 0x6d440008  ldr         $a0, 0x8($t2)
    ctx->pc = 0x6f15b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6f15b4: 0xb1230007  sdl         $v1, 0x7($t1)
    ctx->pc = 0x6f15b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f15b8: 0xb5230000  sdr         $v1, 0x0($t1)
    ctx->pc = 0x6f15b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f15bc: 0xb124000f  sdl         $a0, 0xF($t1)
    ctx->pc = 0x6f15bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f15c0: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x6f15c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x6f15c4: 0xb5240008  sdr         $a0, 0x8($t1)
    ctx->pc = 0x6f15c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f15c8: 0x2411000a  addiu       $s1, $zero, 0xA
    ctx->pc = 0x6f15c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6f15cc: 0x2421818  mult        $v1, $s2, $v0
    ctx->pc = 0x6f15ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6f15d0: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x6f15d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x6f15d4: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x6f15d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6f15d8: 0x24421386  addiu       $v0, $v0, 0x1386
    ctx->pc = 0x6f15d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4998));
    // 0x6f15dc: 0x0  nop
    ctx->pc = 0x6f15dcu;
    // NOP
label_6f15e0:
    // 0x6f15e0: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x6f15e0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x6f15e4: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x6f15e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x6f15e8: 0x0  nop
    ctx->pc = 0x6f15e8u;
    // NOP
    // 0x6f15ec: 0x0  nop
    ctx->pc = 0x6f15ecu;
    // NOP
    // 0x6f15f0: 0x0  nop
    ctx->pc = 0x6f15f0u;
    // NOP
    // 0x6f15f4: 0x621fffa  bgez        $s1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6F15F4u;
    {
        const bool branch_taken_0x6f15f4 = (GPR_S32(ctx, 17) >= 0);
        ctx->pc = 0x6F15F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F15F4u;
        // 0x6f15f8: 0x2442fe1c  addiu       $v0, $v0, -0x1E4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966812));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f15f4) {
            ctx->pc = 0x6F15E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f15e0;
        }
    }
    ctx->pc = 0x6F15FCu;
    // 0x6f15fc: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x6f15fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x6f1600: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x6f1600u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6f1604: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x6f1604u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x6f1608: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x6f1608u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6f160c: 0x34058ea8  ori         $a1, $zero, 0x8EA8
    ctx->pc = 0x6f160cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)36520);
    // 0x6f1610: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x6f1610u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x6f1614: 0x34a58aa6  ori         $a1, $a1, 0x8AA6
    ctx->pc = 0x6f1614u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)35494);
    // 0x6f1618: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x6f1618u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x6f161c: 0x34a5a0a8  ori         $a1, $a1, 0xA0A8
    ctx->pc = 0x6f161cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)41128);
    // 0x6f1620: 0x52bf8  dsll        $a1, $a1, 15
    ctx->pc = 0x6f1620u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 15);
    // 0x6f1624: 0x34a54553  ori         $a1, $a1, 0x4553
    ctx->pc = 0x6f1624u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17747);
    // 0x6f1628: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x6f1628u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x6f162c: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x6f162cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x6f1630: 0x3c034754  lui         $v1, 0x4754
    ctx->pc = 0x6f1630u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18260 << 16));
    // 0x6f1634: 0xffa50008  sd          $a1, 0x8($sp)
    ctx->pc = 0x6f1634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 5));
    // 0x6f1638: 0x34634553  ori         $v1, $v1, 0x4553
    ctx->pc = 0x6f1638u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17747);
    // 0x6f163c: 0xafa70010  sw          $a3, 0x10($sp)
    ctx->pc = 0x6f163cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
    // 0x6f1640: 0x3c025f46  lui         $v0, 0x5F46
    ctx->pc = 0x6f1640u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24390 << 16));
    // 0x6f1644: 0xada60008  sw          $a2, 0x8($t5)
    ctx->pc = 0x6f1644u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 6));
    // 0x6f1648: 0x34424753  ori         $v0, $v0, 0x4753
    ctx->pc = 0x6f1648u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18259);
    // 0x6f164c: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x6f164cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x6f1650: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x6f1650u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x6f1654: 0xad820004  sw          $v0, 0x4($t4)
    ctx->pc = 0x6f1654u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 2));
    // 0x6f1658: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x6f1658u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x6f165c: 0xafa60040  sw          $a2, 0x40($sp)
    ctx->pc = 0x6f165cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 6));
    // 0x6f1660: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x6f1660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f1664: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x6f1664u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x6f1668: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x6f1668u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f166c: 0xad670008  sw          $a3, 0x8($t3)
    ctx->pc = 0x6f166cu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 7));
    // 0x6f1670: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x6f1670u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f1674: 0xad660004  sw          $a2, 0x4($t3)
    ctx->pc = 0x6f1674u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 6));
    // 0x6f1678: 0x180382d  daddu       $a3, $t4, $zero
    ctx->pc = 0x6f1678u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f167c: 0xc1fe96c  jal         func_7FA5B0
    ctx->pc = 0x6F167Cu;
    SET_GPR_U32(ctx, 31, 0x6F1684u);
    ctx->pc = 0x6F1680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F167Cu;
    // 0x6f1680: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA5B0u, 0x6F167Cu, 0x6F1684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F1684u;
label_6f1684:
    // 0x6f1684: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6f1684u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f1688: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x6F1688u;
    {
        const bool branch_taken_0x6f1688 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F168Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F1688u;
        // 0x6f168c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f1688) {
            ctx->pc = 0x6F16ACu;
            goto label_6f16ac;
        }
    }
    ctx->pc = 0x6F1690u;
    // 0x6f1690: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x6f1690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x6f1694: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6F1694u;
    {
        const bool branch_taken_0x6f1694 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F1698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F1694u;
        // 0x6f1698: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f1694) {
            ctx->pc = 0x6F16ACu;
            goto label_6f16ac;
        }
    }
    ctx->pc = 0x6F169Cu;
    // 0x6f169c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6F169Cu;
    {
        const bool branch_taken_0x6f169c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F16A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F169Cu;
        // 0x6f16a0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f169c) {
            ctx->pc = 0x6F16ACu;
            goto label_6f16ac;
        }
    }
    ctx->pc = 0x6F16A4u;
    // 0x6f16a4: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6F16A4u;
    {
        const bool branch_taken_0x6f16a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6f16a4) {
            ctx->pc = 0x6F16B0u;
            goto label_6f16b0;
        }
    }
    ctx->pc = 0x6F16ACu;
label_6f16ac:
    // 0x6f16ac: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6f16acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6f16b0:
    // 0x6f16b0: 0x1460004f  bnez        $v1, . + 4 + (0x4F << 2)
    ctx->pc = 0x6F16B0u;
    {
        const bool branch_taken_0x6f16b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F16B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F16B0u;
        // 0x6f16b4: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f16b0) {
            ctx->pc = 0x6F17F0u;
            goto label_6f17f0;
        }
    }
    ctx->pc = 0x6F16B8u;
    // 0x6f16b8: 0x8fa40120  lw          $a0, 0x120($sp)
    ctx->pc = 0x6f16b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x6f16bc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6f16bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f16c0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6f16c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f16c4: 0xc1fe9c8  jal         func_7FA720
    ctx->pc = 0x6F16C4u;
    SET_GPR_U32(ctx, 31, 0x6F16CCu);
    ctx->pc = 0x6F16C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F16C4u;
    // 0x6f16c8: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA720u, 0x6F16C4u, 0x6F16CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F16CCu;
label_6f16cc:
    // 0x6f16cc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6f16ccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f16d0: 0x14600047  bnez        $v1, . + 4 + (0x47 << 2)
    ctx->pc = 0x6F16D0u;
    {
        const bool branch_taken_0x6f16d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F16D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F16D0u;
        // 0x6f16d4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f16d0) {
            ctx->pc = 0x6F17F0u;
            goto label_6f17f0;
        }
    }
    ctx->pc = 0x6F16D8u;
    // 0x6f16d8: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x6f16d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x6f16dc: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x6f16dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x6f16e0: 0x242a018  mult        $s4, $s2, $v0
    ctx->pc = 0x6f16e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 20, (int32_t)result); }
    // 0x6f16e4: 0x3c014736  lui         $at, 0x4736
    ctx->pc = 0x6f16e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18230 << 16));
    // 0x6f16e8: 0x34210b61  ori         $at, $at, 0xB61
    ctx->pc = 0x6f16e8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2913);
    // 0x6f16ec: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x6f16ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6f16f0: 0x2472d800  addiu       $s2, $v1, -0x2800
    ctx->pc = 0x6f16f0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957056));
    // 0x6f16f4: 0x24130168  addiu       $s3, $zero, 0x168
    ctx->pc = 0x6f16f4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 360));
    // 0x6f16f8: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x6f16f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6f16fc: 0x0  nop
    ctx->pc = 0x6f16fcu;
    // NOP
label_6f1700:
    // 0x6f1700: 0x240801e4  addiu       $t0, $zero, 0x1E4
    ctx->pc = 0x6f1700u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 484));
    // 0x6f1704: 0x2281818  mult        $v1, $s1, $t0
    ctx->pc = 0x6f1704u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6f1708: 0x97a40070  lhu         $a0, 0x70($sp)
    ctx->pc = 0x6f1708u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6f170c: 0x531018  mult        $v0, $v0, $s3
    ctx->pc = 0x6f170cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6f1710: 0xc7a10080  lwc1        $f1, 0x80($sp)
    ctx->pc = 0x6f1710u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6f1714: 0xc7a20090  lwc1        $f2, 0x90($sp)
    ctx->pc = 0x6f1714u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x6f1718: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6f1718u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f171c: 0x8fa900b0  lw          $t1, 0xB0($sp)
    ctx->pc = 0x6f171cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6f1720: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6f1720u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f1724: 0x744021  addu        $t0, $v1, $s4
    ctx->pc = 0x6f1724u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x6f1728: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x6f1728u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x6f172c: 0x21203  sra         $v0, $v0, 8
    ctx->pc = 0x6f172cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 8));
    // 0x6f1730: 0x2085021  addu        $t2, $s0, $t0
    ctx->pc = 0x6f1730u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 8)));
    // 0x6f1734: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6f1734u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6f1738: 0x0  nop
    ctx->pc = 0x6f1738u;
    // NOP
    // 0x6f173c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6f173cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6f1740: 0xa544009e  sh          $a0, 0x9E($t2)
    ctx->pc = 0x6f1740u;
    WRITE16(ADD32(GPR_U32(ctx, 10), 158), (uint16_t)GPR_U32(ctx, 4));
    // 0x6f1744: 0x140182d  daddu       $v1, $t2, $zero
    ctx->pc = 0x6f1744u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f1748: 0x94840  sll         $t1, $t1, 1
    ctx->pc = 0x6f1748u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x6f174c: 0xe4610084  swc1        $f1, 0x84($v1)
    ctx->pc = 0x6f174cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 132), bits); }
    // 0x6f1750: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6f1750u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f1754: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x6f1754u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x6f1758: 0xe4420088  swc1        $f2, 0x88($v0)
    ctx->pc = 0x6f1758u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 136), bits); }
    // 0x6f175c: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x6f175cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x6f1760: 0x1323821  addu        $a3, $t1, $s2
    ctx->pc = 0x6f1760u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 18)));
    // 0x6f1764: 0xc7a200c0  lwc1        $f2, 0xC0($sp)
    ctx->pc = 0x6f1764u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x6f1768: 0x60682d  daddu       $t5, $v1, $zero
    ctx->pc = 0x6f1768u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f176c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6f176cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x6f1770: 0xe4610094  swc1        $f1, 0x94($v1)
    ctx->pc = 0x6f1770u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 148), bits); }
    // 0x6f1774: 0x531018  mult        $v0, $v0, $s3
    ctx->pc = 0x6f1774u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6f1778: 0x60602d  daddu       $t4, $v1, $zero
    ctx->pc = 0x6f1778u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f177c: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x6f177cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f1780: 0x8fa300f0  lw          $v1, 0xF0($sp)
    ctx->pc = 0x6f1780u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x6f1784: 0x2494821  addu        $t1, $s2, $t1
    ctx->pc = 0x6f1784u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 9)));
    // 0x6f1788: 0x90e40000  lbu         $a0, 0x0($a3)
    ctx->pc = 0x6f1788u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x6f178c: 0xc7a100d0  lwc1        $f1, 0xD0($sp)
    ctx->pc = 0x6f178cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6f1790: 0x21203  sra         $v0, $v0, 8
    ctx->pc = 0x6f1790u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 8));
    // 0x6f1794: 0xa14400a9  sb          $a0, 0xA9($t2)
    ctx->pc = 0x6f1794u;
    WRITE8(ADD32(GPR_U32(ctx, 10), 169), (uint8_t)GPR_U32(ctx, 4));
    // 0x6f1798: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6f1798u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6f179c: 0x0  nop
    ctx->pc = 0x6f179cu;
    // NOP
    // 0x6f17a0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6f17a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6f17a4: 0x8fa40120  lw          $a0, 0x120($sp)
    ctx->pc = 0x6f17a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x6f17a8: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x6f17a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x6f17ac: 0x91220001  lbu         $v0, 0x1($t1)
    ctx->pc = 0x6f17acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
    // 0x6f17b0: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x6f17b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x6f17b4: 0x97ab0100  lhu         $t3, 0x100($sp)
    ctx->pc = 0x6f17b4u;
    SET_GPR_U32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x6f17b8: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x6f17b8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x6f17bc: 0xa14200ab  sb          $v0, 0xAB($t2)
    ctx->pc = 0x6f17bcu;
    WRITE8(ADD32(GPR_U32(ctx, 10), 171), (uint8_t)GPR_U32(ctx, 2));
    // 0x6f17c0: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x6f17c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f17c4: 0xe5a2008c  swc1        $f2, 0x8C($t5)
    ctx->pc = 0x6f17c4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 13), 140), bits); }
    // 0x6f17c8: 0xe5810090  swc1        $f1, 0x90($t4)
    ctx->pc = 0x6f17c8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 144), bits); }
    // 0x6f17cc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6f17ccu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x6f17d0: 0xe5010098  swc1        $f1, 0x98($t0)
    ctx->pc = 0x6f17d0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 152), bits); }
    // 0x6f17d4: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x6f17d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6f17d8: 0xa54b00a2  sh          $t3, 0xA2($t2)
    ctx->pc = 0x6f17d8u;
    WRITE16(ADD32(GPR_U32(ctx, 10), 162), (uint16_t)GPR_U32(ctx, 11));
    // 0x6f17dc: 0xc1fe9c8  jal         func_7FA720
    ctx->pc = 0x6F17DCu;
    SET_GPR_U32(ctx, 31, 0x6F17E4u);
    ctx->pc = 0x6F17E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F17DCu;
    // 0x6f17e0: 0xa14200aa  sb          $v0, 0xAA($t2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 10), 170), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA720u, 0x6F17DCu, 0x6F17E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F17E4u;
label_6f17e4:
    // 0x6f17e4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6f17e4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f17e8: 0x1060ffc5  beqz        $v1, . + 4 + (-0x3B << 2)
    ctx->pc = 0x6F17E8u;
    {
        const bool branch_taken_0x6f17e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F17ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F17E8u;
        // 0x6f17ec: 0x8fa200a0  lw          $v0, 0xA0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f17e8) {
            ctx->pc = 0x6F1700u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f1700;
        }
    }
    ctx->pc = 0x6F17F0u;
label_6f17f0:
    // 0x6f17f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6f17f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f17f4: 0x56a20015  bnel        $s5, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x6F17F4u;
    {
        const bool branch_taken_0x6f17f4 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        if (branch_taken_0x6f17f4) {
            ctx->pc = 0x6F17F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F17F4u;
            // 0x6f17f8: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F184Cu;
            goto label_6f184c;
        }
    }
    ctx->pc = 0x6F17FCu;
    // 0x6f17fc: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x6F17FCu;
    {
        const bool branch_taken_0x6f17fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F1800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F17FCu;
        // 0x6f1800: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f17fc) {
            ctx->pc = 0x6F1820u;
            goto label_6f1820;
        }
    }
    ctx->pc = 0x6F1804u;
    // 0x6f1804: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x6f1804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x6f1808: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6F1808u;
    {
        const bool branch_taken_0x6f1808 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F180Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F1808u;
        // 0x6f180c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f1808) {
            ctx->pc = 0x6F1820u;
            goto label_6f1820;
        }
    }
    ctx->pc = 0x6F1810u;
    // 0x6f1810: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6F1810u;
    {
        const bool branch_taken_0x6f1810 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F1814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F1810u;
        // 0x6f1814: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f1810) {
            ctx->pc = 0x6F1820u;
            goto label_6f1820;
        }
    }
    ctx->pc = 0x6F1818u;
    // 0x6f1818: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6F1818u;
    {
        const bool branch_taken_0x6f1818 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6F181Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F1818u;
        // 0x6f181c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f1818) {
            ctx->pc = 0x6F1828u;
            goto label_6f1828;
        }
    }
    ctx->pc = 0x6F1820u;
label_6f1820:
    // 0x6f1820: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6f1820u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f1824: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6f1824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6f1828:
    // 0x6f1828: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6F1828u;
    {
        const bool branch_taken_0x6f1828 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x6f1828) {
            ctx->pc = 0x6F1840u;
            goto label_6f1840;
        }
    }
    ctx->pc = 0x6F1830u;
    // 0x6f1830: 0xc1fe996  jal         func_7FA658
    ctx->pc = 0x6F1830u;
    SET_GPR_U32(ctx, 31, 0x6F1838u);
    ctx->pc = 0x6F1834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F1830u;
    // 0x6f1834: 0x8fa40120  lw          $a0, 0x120($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA658u, 0x6F1830u, 0x6F1838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F1838u;
label_6f1838:
    // 0x6f1838: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6F1838u;
    {
        const bool branch_taken_0x6f1838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F183Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F1838u;
        // 0x6f183c: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f1838) {
            ctx->pc = 0x6F184Cu;
            goto label_6f184c;
        }
    }
    ctx->pc = 0x6F1840u;
label_6f1840:
    // 0x6f1840: 0xc1fe996  jal         func_7FA658
    ctx->pc = 0x6F1840u;
    SET_GPR_U32(ctx, 31, 0x6F1848u);
    ctx->pc = 0x6F1844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F1840u;
    // 0x6f1844: 0x8fa40120  lw          $a0, 0x120($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA658u, 0x6F1840u, 0x6F1848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F1848u;
label_6f1848:
    // 0x6f1848: 0x7bb001a0  lq          $s0, 0x1A0($sp)
    ctx->pc = 0x6f1848u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
label_6f184c:
    // 0x6f184c: 0x7bb10190  lq          $s1, 0x190($sp)
    ctx->pc = 0x6f184cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x6f1850: 0x7bb20180  lq          $s2, 0x180($sp)
    ctx->pc = 0x6f1850u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x6f1854: 0x7bb30170  lq          $s3, 0x170($sp)
    ctx->pc = 0x6f1854u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x6f1858: 0x7bb40160  lq          $s4, 0x160($sp)
    ctx->pc = 0x6f1858u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x6f185c: 0x7bb50150  lq          $s5, 0x150($sp)
    ctx->pc = 0x6f185cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x6f1860: 0x7bb60140  lq          $s6, 0x140($sp)
    ctx->pc = 0x6f1860u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x6f1864: 0xdfbf0130  ld          $ra, 0x130($sp)
    ctx->pc = 0x6f1864u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x6f1868: 0xc7b401b0  lwc1        $f20, 0x1B0($sp)
    ctx->pc = 0x6f1868u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6f186c: 0x3e00008  jr          $ra
    ctx->pc = 0x6F186Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F1870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F186Cu;
        // 0x6f1870: 0x27bd01c0  addiu       $sp, $sp, 0x1C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F186Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F1874u;
    // 0x6f1874: 0x0  nop
    ctx->pc = 0x6f1874u;
    // NOP
}
