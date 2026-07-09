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

// Function: sub_006F4380
// Address: 0x6f4380 - 0x6f44c8
void sub_006F4380_0x6f4380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F4380_0x6f4380");
#endif

    switch (ctx->pc) {
        case 0x6f44b0u: goto label_6f44b0;
        default: break;
    }

    ctx->pc = 0x6f4380u;

    // 0x6f4380: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x6f4380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x6f4384: 0x3c03008f  lui         $v1, 0x8F
    ctx->pc = 0x6f4384u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)143 << 16));
    // 0x6f4388: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x6f4388u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x6f438c: 0x3c07008f  lui         $a3, 0x8F
    ctx->pc = 0x6f438cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)143 << 16));
    // 0x6f4390: 0x246c18c0  addiu       $t4, $v1, 0x18C0
    ctx->pc = 0x6f4390u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 3), 6336));
    // 0x6f4394: 0x69890007  ldl         $t1, 0x7($t4)
    ctx->pc = 0x6f4394u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x6f4398: 0x6d890000  ldr         $t1, 0x0($t4)
    ctx->pc = 0x6f4398u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x6f439c: 0x698a000f  ldl         $t2, 0xF($t4)
    ctx->pc = 0x6f439cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x6f43a0: 0x6d8a0008  ldr         $t2, 0x8($t4)
    ctx->pc = 0x6f43a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x6f43a4: 0x698b0017  ldl         $t3, 0x17($t4)
    ctx->pc = 0x6f43a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x6f43a8: 0x6d8b0010  ldr         $t3, 0x10($t4)
    ctx->pc = 0x6f43a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x6f43ac: 0xb3a90087  sdl         $t1, 0x87($sp)
    ctx->pc = 0x6f43acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 135); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f43b0: 0xb7a90080  sdr         $t1, 0x80($sp)
    ctx->pc = 0x6f43b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 128); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f43b4: 0xb3aa008f  sdl         $t2, 0x8F($sp)
    ctx->pc = 0x6f43b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 143); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f43b8: 0xb7aa0088  sdr         $t2, 0x88($sp)
    ctx->pc = 0x6f43b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 136); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f43bc: 0xb3ab0097  sdl         $t3, 0x97($sp)
    ctx->pc = 0x6f43bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 151); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f43c0: 0xb7ab0090  sdr         $t3, 0x90($sp)
    ctx->pc = 0x6f43c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 144); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f43c4: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x6f43c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x6f43c8: 0x3c080001  lui         $t0, 0x1
    ctx->pc = 0x6f43c8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1 << 16));
    // 0x6f43cc: 0x24ec18d8  addiu       $t4, $a3, 0x18D8
    ctx->pc = 0x6f43ccu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 7), 6360));
    // 0x6f43d0: 0x698e0007  ldl         $t6, 0x7($t4)
    ctx->pc = 0x6f43d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem << shift)); }
    // 0x6f43d4: 0x6d8e0000  ldr         $t6, 0x0($t4)
    ctx->pc = 0x6f43d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem >> shift)); }
    // 0x6f43d8: 0x698f000f  ldl         $t7, 0xF($t4)
    ctx->pc = 0x6f43d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 15, (GPR_U64(ctx, 15) & keepMask) | (mem << shift)); }
    // 0x6f43dc: 0x6d8f0008  ldr         $t7, 0x8($t4)
    ctx->pc = 0x6f43dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 15, (GPR_U64(ctx, 15) & keepMask) | (mem >> shift)); }
    // 0x6f43e0: 0x69890017  ldl         $t1, 0x17($t4)
    ctx->pc = 0x6f43e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x6f43e4: 0x6d890010  ldr         $t1, 0x10($t4)
    ctx->pc = 0x6f43e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x6f43e8: 0xb3ae00a7  sdl         $t6, 0xA7($sp)
    ctx->pc = 0x6f43e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 167); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f43ec: 0xb7ae00a0  sdr         $t6, 0xA0($sp)
    ctx->pc = 0x6f43ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 160); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f43f0: 0xb3af00af  sdl         $t7, 0xAF($sp)
    ctx->pc = 0x6f43f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 175); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 15); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f43f4: 0xb7af00a8  sdr         $t7, 0xA8($sp)
    ctx->pc = 0x6f43f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 168); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 15); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f43f8: 0xb3a900b7  sdl         $t1, 0xB7($sp)
    ctx->pc = 0x6f43f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 183); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f43fc: 0xb7a900b0  sdr         $t1, 0xB0($sp)
    ctx->pc = 0x6f43fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 176); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f4400: 0x698e001f  ldl         $t6, 0x1F($t4)
    ctx->pc = 0x6f4400u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem << shift)); }
    // 0x6f4404: 0x6d8e0018  ldr         $t6, 0x18($t4)
    ctx->pc = 0x6f4404u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem >> shift)); }
    // 0x6f4408: 0xb3ae00bf  sdl         $t6, 0xBF($sp)
    ctx->pc = 0x6f4408u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 191); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f440c: 0xb7ae00b8  sdr         $t6, 0xB8($sp)
    ctx->pc = 0x6f440cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 184); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f4410: 0x27ab0028  addiu       $t3, $sp, 0x28
    ctx->pc = 0x6f4410u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x6f4414: 0x27ad0050  addiu       $t5, $sp, 0x50
    ctx->pc = 0x6f4414u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x6f4418: 0x35080003  ori         $t0, $t0, 0x3
    ctx->pc = 0x6f4418u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)3);
    // 0x6f441c: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x6f441cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x6f4420: 0x240a0006  addiu       $t2, $zero, 0x6
    ctx->pc = 0x6f4420u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6f4424: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x6f4424u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x6f4428: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x6f4428u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x6f442c: 0x34099282  ori         $t1, $zero, 0x9282
    ctx->pc = 0x6f442cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)37506);
    // 0x6f4430: 0x94c38  dsll        $t1, $t1, 16
    ctx->pc = 0x6f4430u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 16);
    // 0x6f4434: 0x352984a0  ori         $t1, $t1, 0x84A0
    ctx->pc = 0x6f4434u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)33952);
    // 0x6f4438: 0x94c38  dsll        $t1, $t1, 16
    ctx->pc = 0x6f4438u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 16);
    // 0x6f443c: 0x3529a48e  ori         $t1, $t1, 0xA48E
    ctx->pc = 0x6f443cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)42126);
    // 0x6f4440: 0x94bf8  dsll        $t1, $t1, 15
    ctx->pc = 0x6f4440u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 15);
    // 0x6f4444: 0x35294941  ori         $t1, $t1, 0x4941
    ctx->pc = 0x6f4444u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)18753);
    // 0x6f4448: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x6f4448u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x6f444c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x6f444cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6f4450: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x6f4450u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x6f4454: 0x340c9282  ori         $t4, $zero, 0x9282
    ctx->pc = 0x6f4454u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)37506);
    // 0x6f4458: 0xc6438  dsll        $t4, $t4, 16
    ctx->pc = 0x6f4458u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << 16);
    // 0x6f445c: 0x358c84a0  ori         $t4, $t4, 0x84A0
    ctx->pc = 0x6f445cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)33952);
    // 0x6f4460: 0xc6438  dsll        $t4, $t4, 16
    ctx->pc = 0x6f4460u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << 16);
    // 0x6f4464: 0x358c98a0  ori         $t4, $t4, 0x98A0
    ctx->pc = 0x6f4464u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)39072);
    // 0x6f4468: 0xc63f8  dsll        $t4, $t4, 15
    ctx->pc = 0x6f4468u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << 15);
    // 0x6f446c: 0x358c4250  ori         $t4, $t4, 0x4250
    ctx->pc = 0x6f446cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)16976);
    // 0x6f4470: 0xafab0008  sw          $t3, 0x8($sp)
    ctx->pc = 0x6f4470u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 11));
    // 0x6f4474: 0x27a700a0  addiu       $a3, $sp, 0xA0
    ctx->pc = 0x6f4474u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x6f4478: 0xafad0018  sw          $t5, 0x18($sp)
    ctx->pc = 0x6f4478u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 13));
    // 0x6f447c: 0xafa80048  sw          $t0, 0x48($sp)
    ctx->pc = 0x6f447cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 8));
    // 0x6f4480: 0xafaa0028  sw          $t2, 0x28($sp)
    ctx->pc = 0x6f4480u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 10));
    // 0x6f4484: 0xfd690008  sd          $t1, 0x8($t3)
    ctx->pc = 0x6f4484u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 8), GPR_U64(ctx, 9));
    // 0x6f4488: 0xafa50040  sw          $a1, 0x40($sp)
    ctx->pc = 0x6f4488u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 5));
    // 0x6f448c: 0xafa80070  sw          $t0, 0x70($sp)
    ctx->pc = 0x6f448cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 8));
    // 0x6f4490: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x6f4490u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x6f4494: 0xafaa0050  sw          $t2, 0x50($sp)
    ctx->pc = 0x6f4494u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 10));
    // 0x6f4498: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x6f4498u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x6f449c: 0xfdac0008  sd          $t4, 0x8($t5)
    ctx->pc = 0x6f449cu;
    WRITE64(ADD32(GPR_U32(ctx, 13), 8), GPR_U64(ctx, 12));
    // 0x6f44a0: 0xafa60068  sw          $a2, 0x68($sp)
    ctx->pc = 0x6f44a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 6));
    // 0x6f44a4: 0xafa20060  sw          $v0, 0x60($sp)
    ctx->pc = 0x6f44a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
    // 0x6f44a8: 0xc1fe9e2  jal         func_7FA788
    ctx->pc = 0x6F44A8u;
    SET_GPR_U32(ctx, 31, 0x6F44B0u);
    ctx->pc = 0x6F44ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F44A8u;
    // 0x6f44ac: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA788u, 0x6F44A8u, 0x6F44B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F44B0u;
label_6f44b0:
    // 0x6f44b0: 0x38420017  xori        $v0, $v0, 0x17
    ctx->pc = 0x6f44b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)23);
    // 0x6f44b4: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x6f44b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6f44b8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x6f44b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6f44bc: 0x3e00008  jr          $ra
    ctx->pc = 0x6F44BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F44C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F44BCu;
        // 0x6f44c0: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F44BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F44C4u;
    // 0x6f44c4: 0x0  nop
    ctx->pc = 0x6f44c4u;
    // NOP
}
