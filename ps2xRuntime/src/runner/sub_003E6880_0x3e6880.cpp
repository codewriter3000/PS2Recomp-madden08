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

// Function: sub_003E6880
// Address: 0x3e6880 - 0x3e6958
void sub_003E6880_0x3e6880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E6880_0x3e6880");
#endif

    switch (ctx->pc) {
        case 0x3e68a4u: goto label_3e68a4;
        case 0x3e68f8u: goto label_3e68f8;
        default: break;
    }

    ctx->pc = 0x3e6880u;

    // 0x3e6880: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E6880u;
    {
        const bool branch_taken_0x3e6880 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E6884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6880u;
        // 0x3e6884: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e6880) {
            ctx->pc = 0x3E6890u;
            goto label_3e6890;
        }
    }
    ctx->pc = 0x3E6888u;
    // 0x3e6888: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x3E6888u;
    {
        const bool branch_taken_0x3e6888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E688Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6888u;
        // 0x3e688c: 0x2404fff6  addiu       $a0, $zero, -0xA (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e6888) {
            ctx->pc = 0x3E694Cu;
            goto label_3e694c;
        }
    }
    ctx->pc = 0x3E6890u;
label_3e6890:
    // 0x3e6890: 0x24a30174  addiu       $v1, $a1, 0x174
    ctx->pc = 0x3e6890u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 372));
    // 0x3e6894: 0x661025  or          $v0, $v1, $a2
    ctx->pc = 0x3e6894u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x3e6898: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x3e6898u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x3e689c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x3E689Cu;
    {
        const bool branch_taken_0x3e689c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E68A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E689Cu;
        // 0x3e68a0: 0x24a50a74  addiu       $a1, $a1, 0xA74 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2676));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e689c) {
            ctx->pc = 0x3E68F8u;
            goto label_3e68f8;
        }
    }
    ctx->pc = 0x3E68A4u;
label_3e68a4:
    // 0x3e68a4: 0x68620007  ldl         $v0, 0x7($v1)
    ctx->pc = 0x3e68a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x3e68a8: 0x6c620000  ldr         $v0, 0x0($v1)
    ctx->pc = 0x3e68a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x3e68ac: 0x6867000f  ldl         $a3, 0xF($v1)
    ctx->pc = 0x3e68acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x3e68b0: 0x6c670008  ldr         $a3, 0x8($v1)
    ctx->pc = 0x3e68b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x3e68b4: 0x68680017  ldl         $t0, 0x17($v1)
    ctx->pc = 0x3e68b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x3e68b8: 0x6c680010  ldr         $t0, 0x10($v1)
    ctx->pc = 0x3e68b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x3e68bc: 0x6869001f  ldl         $t1, 0x1F($v1)
    ctx->pc = 0x3e68bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x3e68c0: 0x6c690018  ldr         $t1, 0x18($v1)
    ctx->pc = 0x3e68c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x3e68c4: 0xb0c20007  sdl         $v0, 0x7($a2)
    ctx->pc = 0x3e68c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e68c8: 0xb4c20000  sdr         $v0, 0x0($a2)
    ctx->pc = 0x3e68c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e68cc: 0xb0c7000f  sdl         $a3, 0xF($a2)
    ctx->pc = 0x3e68ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e68d0: 0xb4c70008  sdr         $a3, 0x8($a2)
    ctx->pc = 0x3e68d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e68d4: 0xb0c80017  sdl         $t0, 0x17($a2)
    ctx->pc = 0x3e68d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e68d8: 0xb4c80010  sdr         $t0, 0x10($a2)
    ctx->pc = 0x3e68d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e68dc: 0xb0c9001f  sdl         $t1, 0x1F($a2)
    ctx->pc = 0x3e68dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e68e0: 0xb4c90018  sdr         $t1, 0x18($a2)
    ctx->pc = 0x3e68e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e68e4: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3e68e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3e68e8: 0x1465ffee  bne         $v1, $a1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x3E68E8u;
    {
        const bool branch_taken_0x3e68e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x3E68ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E68E8u;
        // 0x3e68ec: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e68e8) {
            ctx->pc = 0x3E68A4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e68a4;
        }
    }
    ctx->pc = 0x3E68F0u;
    // 0x3e68f0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x3E68F0u;
    {
        const bool branch_taken_0x3e68f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e68f0) {
            ctx->pc = 0x3E6924u;
            goto label_3e6924;
        }
    }
    ctx->pc = 0x3E68F8u;
label_3e68f8:
    // 0x3e68f8: 0xdc620000  ld          $v0, 0x0($v1)
    ctx->pc = 0x3e68f8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3e68fc: 0xdc670008  ld          $a3, 0x8($v1)
    ctx->pc = 0x3e68fcu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x3e6900: 0xdc680010  ld          $t0, 0x10($v1)
    ctx->pc = 0x3e6900u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x3e6904: 0xdc690018  ld          $t1, 0x18($v1)
    ctx->pc = 0x3e6904u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x3e6908: 0xfcc20000  sd          $v0, 0x0($a2)
    ctx->pc = 0x3e6908u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 2));
    // 0x3e690c: 0xfcc70008  sd          $a3, 0x8($a2)
    ctx->pc = 0x3e690cu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 7));
    // 0x3e6910: 0xfcc80010  sd          $t0, 0x10($a2)
    ctx->pc = 0x3e6910u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 8));
    // 0x3e6914: 0xfcc90018  sd          $t1, 0x18($a2)
    ctx->pc = 0x3e6914u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 24), GPR_U64(ctx, 9));
    // 0x3e6918: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3e6918u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3e691c: 0x1465fff6  bne         $v1, $a1, . + 4 + (-0xA << 2)
    ctx->pc = 0x3E691Cu;
    {
        const bool branch_taken_0x3e691c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x3E6920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E691Cu;
        // 0x3e6920: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e691c) {
            ctx->pc = 0x3E68F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e68f8;
        }
    }
    ctx->pc = 0x3E6924u;
label_3e6924:
    // 0x3e6924: 0x68620007  ldl         $v0, 0x7($v1)
    ctx->pc = 0x3e6924u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x3e6928: 0x6c620000  ldr         $v0, 0x0($v1)
    ctx->pc = 0x3e6928u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x3e692c: 0x6865000f  ldl         $a1, 0xF($v1)
    ctx->pc = 0x3e692cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x3e6930: 0x6c650008  ldr         $a1, 0x8($v1)
    ctx->pc = 0x3e6930u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x3e6934: 0x8c670010  lw          $a3, 0x10($v1)
    ctx->pc = 0x3e6934u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x3e6938: 0xb0c20007  sdl         $v0, 0x7($a2)
    ctx->pc = 0x3e6938u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e693c: 0xb4c20000  sdr         $v0, 0x0($a2)
    ctx->pc = 0x3e693cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e6940: 0xb0c5000f  sdl         $a1, 0xF($a2)
    ctx->pc = 0x3e6940u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e6944: 0xb4c50008  sdr         $a1, 0x8($a2)
    ctx->pc = 0x3e6944u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e6948: 0xacc70010  sw          $a3, 0x10($a2)
    ctx->pc = 0x3e6948u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 7));
label_3e694c:
    // 0x3e694c: 0x3e00008  jr          $ra
    ctx->pc = 0x3E694Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E6950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E694Cu;
        // 0x3e6950: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E694Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E6954u;
    // 0x3e6954: 0x0  nop
    ctx->pc = 0x3e6954u;
    // NOP
}
