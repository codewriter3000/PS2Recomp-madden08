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

// Function: FUN_007ed580
// Address: 0x7ed580 - 0x7ed678
void FUN_007ed580_0x7ed580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ed580_0x7ed580");
#endif

    switch (ctx->pc) {
        case 0x7ed60cu: goto label_7ed60c;
        case 0x7ed628u: goto label_7ed628;
        default: break;
    }

    ctx->pc = 0x7ed580u;

    // 0x7ed580: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7ed580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7ed584: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7ed584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7ed588: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7ed588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7ed58c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7ed58cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ed590: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ed590u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ed594: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7ed594u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ed598: 0x8a020017  lwl         $v0, 0x17($s0)
    ctx->pc = 0x7ed598u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 23); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x7ed59c: 0x9a020014  lwr         $v0, 0x14($s0)
    ctx->pc = 0x7ed59cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 20); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x7ed5a0: 0xaa220003  swl         $v0, 0x3($s1)
    ctx->pc = 0x7ed5a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x7ed5a4: 0xba220000  swr         $v0, 0x0($s1)
    ctx->pc = 0x7ed5a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x7ed5a8: 0x8a09001b  lwl         $t1, 0x1B($s0)
    ctx->pc = 0x7ed5a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 27); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 9) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 9, (int32_t)merged); }
    // 0x7ed5ac: 0x9a090018  lwr         $t1, 0x18($s0)
    ctx->pc = 0x7ed5acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 24); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 9) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 9) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 9, merged64); }
    // 0x7ed5b0: 0xaa290007  swl         $t1, 0x7($s1)
    ctx->pc = 0x7ed5b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x7ed5b4: 0xba290004  swr         $t1, 0x4($s1)
    ctx->pc = 0x7ed5b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 4); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x7ed5b8: 0x8a04001f  lwl         $a0, 0x1F($s0)
    ctx->pc = 0x7ed5b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 31); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x7ed5bc: 0x9a04001c  lwr         $a0, 0x1C($s0)
    ctx->pc = 0x7ed5bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 28); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x7ed5c0: 0xaa24000b  swl         $a0, 0xB($s1)
    ctx->pc = 0x7ed5c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x7ed5c4: 0xba240008  swr         $a0, 0x8($s1)
    ctx->pc = 0x7ed5c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x7ed5c8: 0x8a020023  lwl         $v0, 0x23($s0)
    ctx->pc = 0x7ed5c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 35); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x7ed5cc: 0x9a020020  lwr         $v0, 0x20($s0)
    ctx->pc = 0x7ed5ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 32); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x7ed5d0: 0xaa22000f  swl         $v0, 0xF($s1)
    ctx->pc = 0x7ed5d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 15); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x7ed5d4: 0xba22000c  swr         $v0, 0xC($s1)
    ctx->pc = 0x7ed5d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 12); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x7ed5d8: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x7ed5d8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7ed5dc: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x7ed5dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x7ed5e0: 0x54400021  bnel        $v0, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x7ED5E0u;
    {
        const bool branch_taken_0x7ed5e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ed5e0) {
            ctx->pc = 0x7ED5E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7ED5E0u;
            // 0x7ed5e4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7ED668u;
            goto label_7ed668;
        }
    }
    ctx->pc = 0x7ED5E8u;
    // 0x7ed5e8: 0x86050008  lh          $a1, 0x8($s0)
    ctx->pc = 0x7ed5e8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7ed5ec: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7ed5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7ed5f0: 0x50a2001d  beql        $a1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x7ED5F0u;
    {
        const bool branch_taken_0x7ed5f0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x7ed5f0) {
            ctx->pc = 0x7ED5F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7ED5F0u;
            // 0x7ed5f4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7ED668u;
            goto label_7ed668;
        }
    }
    ctx->pc = 0x7ED5F8u;
    // 0x7ed5f8: 0x8604000a  lh          $a0, 0xA($s0)
    ctx->pc = 0x7ed5f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x7ed5fc: 0x5082001a  beql        $a0, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x7ED5FCu;
    {
        const bool branch_taken_0x7ed5fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x7ed5fc) {
            ctx->pc = 0x7ED600u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7ED5FCu;
            // 0x7ed600: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7ED668u;
            goto label_7ed668;
        }
    }
    ctx->pc = 0x7ED604u;
    // 0x7ed604: 0xc1fb760  jal         func_7EDD80
    ctx->pc = 0x7ED604u;
    SET_GPR_U32(ctx, 31, 0x7ED60Cu);
    ctx->pc = 0x7EDD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EDD80u, 0x7ED604u, 0x7ED60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ED60Cu;
label_7ed60c:
    // 0x7ed60c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x7ed60cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ed610: 0x50e00015  beql        $a3, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x7ED610u;
    {
        const bool branch_taken_0x7ed610 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ed610) {
            ctx->pc = 0x7ED614u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7ED610u;
            // 0x7ed614: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7ED668u;
            goto label_7ed668;
        }
    }
    ctx->pc = 0x7ED618u;
    // 0x7ed618: 0x2625000c  addiu       $a1, $s1, 0xC
    ctx->pc = 0x7ed618u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x7ed61c: 0x26060020  addiu       $a2, $s0, 0x20
    ctx->pc = 0x7ed61cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x7ed620: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x7ed620u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7ed624: 0x0  nop
    ctx->pc = 0x7ed624u;
    // NOP
label_7ed628:
    // 0x7ed628: 0x90e30000  lbu         $v1, 0x0($a3)
    ctx->pc = 0x7ed628u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7ed62c: 0x2508ffff  addiu       $t0, $t0, -0x1
    ctx->pc = 0x7ed62cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x7ed630: 0x90c20000  lbu         $v0, 0x0($a2)
    ctx->pc = 0x7ed630u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7ed634: 0x2464ffff  addiu       $a0, $v1, -0x1
    ctx->pc = 0x7ed634u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x7ed638: 0x24c6fffc  addiu       $a2, $a2, -0x4
    ctx->pc = 0x7ed638u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967292));
    // 0x7ed63c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x7ed63cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7ed640: 0x83100b  movn        $v0, $a0, $v1
    ctx->pc = 0x7ed640u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x7ed644: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7ed644u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x7ed648: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x7ed648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x7ed64c: 0x88490007  lwl         $t1, 0x7($v0)
    ctx->pc = 0x7ed64cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 9) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 9, (int32_t)merged); }
    // 0x7ed650: 0x98490004  lwr         $t1, 0x4($v0)
    ctx->pc = 0x7ed650u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 4); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 9) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 9) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 9, merged64); }
    // 0x7ed654: 0xa8a90003  swl         $t1, 0x3($a1)
    ctx->pc = 0x7ed654u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x7ed658: 0xb8a90000  swr         $t1, 0x0($a1)
    ctx->pc = 0x7ed658u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x7ed65c: 0x501fff2  bgez        $t0, . + 4 + (-0xE << 2)
    ctx->pc = 0x7ED65Cu;
    {
        const bool branch_taken_0x7ed65c = (GPR_S32(ctx, 8) >= 0);
        ctx->pc = 0x7ED660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ED65Cu;
        // 0x7ed660: 0x24a5fffc  addiu       $a1, $a1, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ed65c) {
            ctx->pc = 0x7ED628u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ed628;
        }
    }
    ctx->pc = 0x7ED664u;
    // 0x7ed664: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7ed664u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7ed668:
    // 0x7ed668: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7ed668u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ed66c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ed66cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ed670: 0x3e00008  jr          $ra
    ctx->pc = 0x7ED670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7ED674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ED670u;
        // 0x7ed674: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7ED670u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7ED678u;
}
