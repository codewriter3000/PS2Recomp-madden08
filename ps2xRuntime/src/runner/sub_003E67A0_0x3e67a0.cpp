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

// Function: sub_003E67A0
// Address: 0x3e67a0 - 0x3e6880
void sub_003E67A0_0x3e67a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E67A0_0x3e67a0");
#endif

    switch (ctx->pc) {
        case 0x3e67d8u: goto label_3e67d8;
        case 0x3e682cu: goto label_3e682c;
        default: break;
    }

    ctx->pc = 0x3e67a0u;

    // 0x3e67a0: 0x28a20014  slti        $v0, $a1, 0x14
    ctx->pc = 0x3e67a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x3e67a4: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x3E67A4u;
    {
        const bool branch_taken_0x3e67a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E67A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E67A4u;
        // 0x3e67a8: 0x2407fff6  addiu       $a3, $zero, -0xA (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e67a4) {
            ctx->pc = 0x3E6874u;
            goto label_3e6874;
        }
    }
    ctx->pc = 0x3E67ACu;
    // 0x3e67ac: 0x8c8310e0  lw          $v1, 0x10E0($a0)
    ctx->pc = 0x3e67acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4320)));
    // 0x3e67b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3e67b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3e67b4: 0x1462002f  bne         $v1, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x3E67B4u;
    {
        const bool branch_taken_0x3e67b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E67B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E67B4u;
        // 0x3e67b8: 0x240200cc  addiu       $v0, $zero, 0xCC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 204));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e67b4) {
            ctx->pc = 0x3E6874u;
            goto label_3e6874;
        }
    }
    ctx->pc = 0x3E67BCu;
    // 0x3e67bc: 0xa21818  mult        $v1, $a1, $v0
    ctx->pc = 0x3e67bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x3e67c0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x3e67c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x3e67c4: 0x248300ec  addiu       $v1, $a0, 0xEC
    ctx->pc = 0x3e67c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 236));
    // 0x3e67c8: 0x661025  or          $v0, $v1, $a2
    ctx->pc = 0x3e67c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x3e67cc: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x3e67ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x3e67d0: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x3E67D0u;
    {
        const bool branch_taken_0x3e67d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E67D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E67D0u;
        // 0x3e67d4: 0x248201ac  addiu       $v0, $a0, 0x1AC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 428));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e67d0) {
            ctx->pc = 0x3E682Cu;
            goto label_3e682c;
        }
    }
    ctx->pc = 0x3E67D8u;
label_3e67d8:
    // 0x3e67d8: 0x68640007  ldl         $a0, 0x7($v1)
    ctx->pc = 0x3e67d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x3e67dc: 0x6c640000  ldr         $a0, 0x0($v1)
    ctx->pc = 0x3e67dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x3e67e0: 0x6865000f  ldl         $a1, 0xF($v1)
    ctx->pc = 0x3e67e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x3e67e4: 0x6c650008  ldr         $a1, 0x8($v1)
    ctx->pc = 0x3e67e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x3e67e8: 0x68670017  ldl         $a3, 0x17($v1)
    ctx->pc = 0x3e67e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x3e67ec: 0x6c670010  ldr         $a3, 0x10($v1)
    ctx->pc = 0x3e67ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x3e67f0: 0x6868001f  ldl         $t0, 0x1F($v1)
    ctx->pc = 0x3e67f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x3e67f4: 0x6c680018  ldr         $t0, 0x18($v1)
    ctx->pc = 0x3e67f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x3e67f8: 0xb0c40007  sdl         $a0, 0x7($a2)
    ctx->pc = 0x3e67f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e67fc: 0xb4c40000  sdr         $a0, 0x0($a2)
    ctx->pc = 0x3e67fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e6800: 0xb0c5000f  sdl         $a1, 0xF($a2)
    ctx->pc = 0x3e6800u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e6804: 0xb4c50008  sdr         $a1, 0x8($a2)
    ctx->pc = 0x3e6804u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e6808: 0xb0c70017  sdl         $a3, 0x17($a2)
    ctx->pc = 0x3e6808u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e680c: 0xb4c70010  sdr         $a3, 0x10($a2)
    ctx->pc = 0x3e680cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e6810: 0xb0c8001f  sdl         $t0, 0x1F($a2)
    ctx->pc = 0x3e6810u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e6814: 0xb4c80018  sdr         $t0, 0x18($a2)
    ctx->pc = 0x3e6814u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e6818: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3e6818u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3e681c: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x3E681Cu;
    {
        const bool branch_taken_0x3e681c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E6820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E681Cu;
        // 0x3e6820: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e681c) {
            ctx->pc = 0x3E67D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e67d8;
        }
    }
    ctx->pc = 0x3E6824u;
    // 0x3e6824: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x3E6824u;
    {
        const bool branch_taken_0x3e6824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e6824) {
            ctx->pc = 0x3E6858u;
            goto label_3e6858;
        }
    }
    ctx->pc = 0x3E682Cu;
label_3e682c:
    // 0x3e682c: 0xdc640000  ld          $a0, 0x0($v1)
    ctx->pc = 0x3e682cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3e6830: 0xdc650008  ld          $a1, 0x8($v1)
    ctx->pc = 0x3e6830u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x3e6834: 0xdc670010  ld          $a3, 0x10($v1)
    ctx->pc = 0x3e6834u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x3e6838: 0xdc680018  ld          $t0, 0x18($v1)
    ctx->pc = 0x3e6838u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x3e683c: 0xfcc40000  sd          $a0, 0x0($a2)
    ctx->pc = 0x3e683cu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 4));
    // 0x3e6840: 0xfcc50008  sd          $a1, 0x8($a2)
    ctx->pc = 0x3e6840u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 5));
    // 0x3e6844: 0xfcc70010  sd          $a3, 0x10($a2)
    ctx->pc = 0x3e6844u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 7));
    // 0x3e6848: 0xfcc80018  sd          $t0, 0x18($a2)
    ctx->pc = 0x3e6848u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 24), GPR_U64(ctx, 8));
    // 0x3e684c: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3e684cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3e6850: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x3E6850u;
    {
        const bool branch_taken_0x3e6850 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E6854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6850u;
        // 0x3e6854: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e6850) {
            ctx->pc = 0x3E682Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e682c;
        }
    }
    ctx->pc = 0x3E6858u;
label_3e6858:
    // 0x3e6858: 0x68620007  ldl         $v0, 0x7($v1)
    ctx->pc = 0x3e6858u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x3e685c: 0x6c620000  ldr         $v0, 0x0($v1)
    ctx->pc = 0x3e685cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x3e6860: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x3e6860u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x3e6864: 0xb0c20007  sdl         $v0, 0x7($a2)
    ctx->pc = 0x3e6864u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e6868: 0xb4c20000  sdr         $v0, 0x0($a2)
    ctx->pc = 0x3e6868u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e686c: 0xacc40008  sw          $a0, 0x8($a2)
    ctx->pc = 0x3e686cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 4));
    // 0x3e6870: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3e6870u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3e6874:
    // 0x3e6874: 0x3e00008  jr          $ra
    ctx->pc = 0x3E6874u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E6878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6874u;
        // 0x3e6878: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E6874u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E687Cu;
    // 0x3e687c: 0x0  nop
    ctx->pc = 0x3e687cu;
    // NOP
}
