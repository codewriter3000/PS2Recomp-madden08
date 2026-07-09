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

// Function: FUN_003f67f0
// Address: 0x3f67f0 - 0x3f6938
void FUN_003f67f0_0x3f67f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f67f0_0x3f67f0");
#endif

    switch (ctx->pc) {
        case 0x3f6818u: goto label_3f6818;
        case 0x3f6850u: goto label_3f6850;
        case 0x3f6888u: goto label_3f6888;
        case 0x3f68dcu: goto label_3f68dc;
        default: break;
    }

    ctx->pc = 0x3f67f0u;

    // 0x3f67f0: 0x10a0004f  beqz        $a1, . + 4 + (0x4F << 2)
    ctx->pc = 0x3F67F0u;
    {
        const bool branch_taken_0x3f67f0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F67F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F67F0u;
        // 0x3f67f4: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f67f0) {
            ctx->pc = 0x3F6930u;
            goto label_3f6930;
        }
    }
    ctx->pc = 0x3F67F8u;
    // 0x3f67f8: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x3f67f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x3f67fc: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x3f67fcu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6800: 0x1840004b  blez        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x3F6800u;
    {
        const bool branch_taken_0x3f6800 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3F6804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6800u;
        // 0x3f6804: 0x40682d  daddu       $t5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f6800) {
            ctx->pc = 0x3F6930u;
            goto label_3f6930;
        }
    }
    ctx->pc = 0x3F6808u;
    // 0x3f6808: 0x24190060  addiu       $t9, $zero, 0x60
    ctx->pc = 0x3f6808u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x3f680c: 0x2418ffff  addiu       $t8, $zero, -0x1
    ctx->pc = 0x3f680cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3f6810: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3f6810u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x3f6814: 0x0  nop
    ctx->pc = 0x3f6814u;
    // NOP
label_3f6818:
    // 0x3f6818: 0x1792018  mult        $a0, $t3, $t9
    ctx->pc = 0x3f6818u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 25); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x3f681c: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x3f681cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x3f6820: 0x24420114  addiu       $v0, $v0, 0x114
    ctx->pc = 0x3f6820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 276));
    // 0x3f6824: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x3f6824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x3f6828: 0x445021  addu        $t2, $v0, $a0
    ctx->pc = 0x3f6828u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x3f682c: 0x8d430008  lw          $v1, 0x8($t2)
    ctx->pc = 0x3f682cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x3f6830: 0x10670004  beq         $v1, $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x3F6830u;
    {
        const bool branch_taken_0x3f6830 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        ctx->pc = 0x3F6834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6830u;
        // 0x3f6834: 0x256f0001  addiu       $t7, $t3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f6830) {
            ctx->pc = 0x3F6844u;
            goto label_3f6844;
        }
    }
    ctx->pc = 0x3F6838u;
    // 0x3f6838: 0x54f8003a  bnel        $a3, $t8, . + 4 + (0x3A << 2)
    ctx->pc = 0x3F6838u;
    {
        const bool branch_taken_0x3f6838 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 24));
        if (branch_taken_0x3f6838) {
            ctx->pc = 0x3F683Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F6838u;
            // 0x3f683c: 0x1e0582d  daddu       $t3, $t7, $zero (Delay Slot)
            SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F6924u;
            goto label_3f6924;
        }
    }
    ctx->pc = 0x3F6840u;
    // 0x3f6840: 0x256f0001  addiu       $t7, $t3, 0x1
    ctx->pc = 0x3f6840u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
label_3f6844:
    // 0x3f6844: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3f6844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6848: 0x240e0060  addiu       $t6, $zero, 0x60
    ctx->pc = 0x3f6848u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x3f684c: 0x25430018  addiu       $v1, $t2, 0x18
    ctx->pc = 0x3f684cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), 24));
label_3f6850:
    // 0x3f6850: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x3f6850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3f6854: 0x5446002f  bnel        $v0, $a2, . + 4 + (0x2F << 2)
    ctx->pc = 0x3F6854u;
    {
        const bool branch_taken_0x3f6854 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x3f6854) {
            ctx->pc = 0x3F6858u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F6854u;
            // 0x3f6858: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F6914u;
            goto label_3f6914;
        }
    }
    ctx->pc = 0x3F685Cu;
    // 0x3f685c: 0x1100002a  beqz        $t0, . + 4 + (0x2A << 2)
    ctx->pc = 0x3F685Cu;
    {
        const bool branch_taken_0x3f685c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F6860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F685Cu;
        // 0x3f6860: 0x258b0001  addiu       $t3, $t4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f685c) {
            ctx->pc = 0x3F6908u;
            goto label_3f6908;
        }
    }
    ctx->pc = 0x3F6864u;
    // 0x3f6864: 0x189102a  slt         $v0, $t4, $t1
    ctx->pc = 0x3f6864u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x3f6868: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x3F6868u;
    {
        const bool branch_taken_0x3f6868 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F686Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6868u;
        // 0x3f686c: 0x18e1018  mult        $v0, $t4, $t6 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f6868) {
            ctx->pc = 0x3F6908u;
            goto label_3f6908;
        }
    }
    ctx->pc = 0x3F6870u;
    // 0x3f6870: 0x140182d  daddu       $v1, $t2, $zero
    ctx->pc = 0x3f6870u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6874: 0x482021  addu        $a0, $v0, $t0
    ctx->pc = 0x3f6874u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x3f6878: 0x641025  or          $v0, $v1, $a0
    ctx->pc = 0x3f6878u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x3f687c: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x3f687cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x3f6880: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x3F6880u;
    {
        const bool branch_taken_0x3f6880 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F6884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6880u;
        // 0x3f6884: 0x24620060  addiu       $v0, $v1, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f6880) {
            ctx->pc = 0x3F68DCu;
            goto label_3f68dc;
        }
    }
    ctx->pc = 0x3F6888u;
label_3f6888:
    // 0x3f6888: 0x686a0007  ldl         $t2, 0x7($v1)
    ctx->pc = 0x3f6888u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x3f688c: 0x6c6a0000  ldr         $t2, 0x0($v1)
    ctx->pc = 0x3f688cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x3f6890: 0x686c000f  ldl         $t4, 0xF($v1)
    ctx->pc = 0x3f6890u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x3f6894: 0x6c6c0008  ldr         $t4, 0x8($v1)
    ctx->pc = 0x3f6894u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x3f6898: 0x686d0017  ldl         $t5, 0x17($v1)
    ctx->pc = 0x3f6898u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem << shift)); }
    // 0x3f689c: 0x6c6d0010  ldr         $t5, 0x10($v1)
    ctx->pc = 0x3f689cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem >> shift)); }
    // 0x3f68a0: 0x686e001f  ldl         $t6, 0x1F($v1)
    ctx->pc = 0x3f68a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem << shift)); }
    // 0x3f68a4: 0x6c6e0018  ldr         $t6, 0x18($v1)
    ctx->pc = 0x3f68a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem >> shift)); }
    // 0x3f68a8: 0xb08a0007  sdl         $t2, 0x7($a0)
    ctx->pc = 0x3f68a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f68ac: 0xb48a0000  sdr         $t2, 0x0($a0)
    ctx->pc = 0x3f68acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f68b0: 0xb08c000f  sdl         $t4, 0xF($a0)
    ctx->pc = 0x3f68b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f68b4: 0xb48c0008  sdr         $t4, 0x8($a0)
    ctx->pc = 0x3f68b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f68b8: 0xb08d0017  sdl         $t5, 0x17($a0)
    ctx->pc = 0x3f68b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f68bc: 0xb48d0010  sdr         $t5, 0x10($a0)
    ctx->pc = 0x3f68bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f68c0: 0xb08e001f  sdl         $t6, 0x1F($a0)
    ctx->pc = 0x3f68c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f68c4: 0xb48e0018  sdr         $t6, 0x18($a0)
    ctx->pc = 0x3f68c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f68c8: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3f68c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3f68cc: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x3F68CCu;
    {
        const bool branch_taken_0x3f68cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3F68D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F68CCu;
        // 0x3f68d0: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f68cc) {
            ctx->pc = 0x3F6888u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f6888;
        }
    }
    ctx->pc = 0x3F68D4u;
    // 0x3f68d4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x3F68D4u;
    {
        const bool branch_taken_0x3f68d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F68D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F68D4u;
        // 0x3f68d8: 0x160602d  daddu       $t4, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f68d4) {
            ctx->pc = 0x3F690Cu;
            goto label_3f690c;
        }
    }
    ctx->pc = 0x3F68DCu;
label_3f68dc:
    // 0x3f68dc: 0xdc6a0000  ld          $t2, 0x0($v1)
    ctx->pc = 0x3f68dcu;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3f68e0: 0xdc6c0008  ld          $t4, 0x8($v1)
    ctx->pc = 0x3f68e0u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x3f68e4: 0xdc6d0010  ld          $t5, 0x10($v1)
    ctx->pc = 0x3f68e4u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x3f68e8: 0xdc6e0018  ld          $t6, 0x18($v1)
    ctx->pc = 0x3f68e8u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x3f68ec: 0xfc8a0000  sd          $t2, 0x0($a0)
    ctx->pc = 0x3f68ecu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 10));
    // 0x3f68f0: 0xfc8c0008  sd          $t4, 0x8($a0)
    ctx->pc = 0x3f68f0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 12));
    // 0x3f68f4: 0xfc8d0010  sd          $t5, 0x10($a0)
    ctx->pc = 0x3f68f4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 13));
    // 0x3f68f8: 0xfc8e0018  sd          $t6, 0x18($a0)
    ctx->pc = 0x3f68f8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 14));
    // 0x3f68fc: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3f68fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3f6900: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x3F6900u;
    {
        const bool branch_taken_0x3f6900 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3F6904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6900u;
        // 0x3f6904: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f6900) {
            ctx->pc = 0x3F68DCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f68dc;
        }
    }
    ctx->pc = 0x3F6908u;
label_3f6908:
    // 0x3f6908: 0x160602d  daddu       $t4, $t3, $zero
    ctx->pc = 0x3f6908u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_3f690c:
    // 0x3f690c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3F690Cu;
    {
        const bool branch_taken_0x3f690c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F6910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F690Cu;
        // 0x3f6910: 0x8cad0008  lw          $t5, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f690c) {
            ctx->pc = 0x3F6920u;
            goto label_3f6920;
        }
    }
    ctx->pc = 0x3F6914u;
label_3f6914:
    // 0x3f6914: 0x28820008  slti        $v0, $a0, 0x8
    ctx->pc = 0x3f6914u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x3f6918: 0x1440ffcd  bnez        $v0, . + 4 + (-0x33 << 2)
    ctx->pc = 0x3F6918u;
    {
        const bool branch_taken_0x3f6918 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F691Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6918u;
        // 0x3f691c: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f6918) {
            ctx->pc = 0x3F6850u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f6850;
        }
    }
    ctx->pc = 0x3F6920u;
label_3f6920:
    // 0x3f6920: 0x1e0582d  daddu       $t3, $t7, $zero
    ctx->pc = 0x3f6920u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_3f6924:
    // 0x3f6924: 0x16d102a  slt         $v0, $t3, $t5
    ctx->pc = 0x3f6924u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x3f6928: 0x5440ffbb  bnel        $v0, $zero, . + 4 + (-0x45 << 2)
    ctx->pc = 0x3F6928u;
    {
        const bool branch_taken_0x3f6928 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f6928) {
            ctx->pc = 0x3F692Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F6928u;
            // 0x3f692c: 0x8ca20004  lw          $v0, 0x4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F6818u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f6818;
        }
    }
    ctx->pc = 0x3F6930u;
label_3f6930:
    // 0x3f6930: 0x3e00008  jr          $ra
    ctx->pc = 0x3F6930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F6934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6930u;
        // 0x3f6934: 0x180102d  daddu       $v0, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F6930u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F6938u;
}
