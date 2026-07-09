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

// Function: FUN_0065f790
// Address: 0x65f790 - 0x65f8b0
void FUN_0065f790_0x65f790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0065f790_0x65f790");
#endif

    switch (ctx->pc) {
        case 0x65f7c0u: goto label_65f7c0;
        case 0x65f7e0u: goto label_65f7e0;
        case 0x65f7f8u: goto label_65f7f8;
        case 0x65f848u: goto label_65f848;
        case 0x65f85cu: goto label_65f85c;
        default: break;
    }

    ctx->pc = 0x65f790u;

    // 0x65f790: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x65f790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x65f794: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x65f794u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x65f798: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x65f798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x65f79c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x65f79cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x65f7a0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x65f7a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f7a4: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x65f7a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x65f7a8: 0x27b10040  addiu       $s1, $sp, 0x40
    ctx->pc = 0x65f7a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x65f7ac: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x65f7acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f7b0: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x65f7b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x65f7b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65f7b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f7b8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65F7B8u;
    SET_GPR_U32(ctx, 31, 0x65F7C0u);
    ctx->pc = 0x65F7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65F7B8u;
    // 0x65f7bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65F7B8u, 0x65F7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65F7C0u;
label_65f7c0:
    // 0x65f7c0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x65f7c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x65f7c4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65f7c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65f7c8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x65f7c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x65f7cc: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x65f7ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x65f7d0: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x65f7d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
    // 0x65f7d4: 0x24a5c478  addiu       $a1, $a1, -0x3B88
    ctx->pc = 0x65f7d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952056));
    // 0x65f7d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65F7D8u;
    SET_GPR_U32(ctx, 31, 0x65F7E0u);
    ctx->pc = 0x65F7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65F7D8u;
    // 0x65f7dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65F7D8u, 0x65F7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65F7E0u;
label_65f7e0:
    // 0x65f7e0: 0x8fa70050  lw          $a3, 0x50($sp)
    ctx->pc = 0x65f7e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x65f7e4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65f7e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65f7e8: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x65f7e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x65f7ec: 0x24a5d798  addiu       $a1, $a1, -0x2868
    ctx->pc = 0x65f7ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956952));
    // 0x65f7f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65F7F0u;
    SET_GPR_U32(ctx, 31, 0x65F7F8u);
    ctx->pc = 0x65F7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65F7F0u;
    // 0x65f7f4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65F7F0u, 0x65F7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65F7F8u;
label_65f7f8:
    // 0x65f7f8: 0x97a30030  lhu         $v1, 0x30($sp)
    ctx->pc = 0x65f7f8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65f7fc: 0x27a40028  addiu       $a0, $sp, 0x28
    ctx->pc = 0x65f7fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x65f800: 0x27a20024  addiu       $v0, $sp, 0x24
    ctx->pc = 0x65f800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x65f804: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65f804u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65f808: 0x203001b  divu        $zero, $s0, $v1
    ctx->pc = 0x65f808u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,16); } }
    // 0x65f80c: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x65F80Cu;
    {
        const bool branch_taken_0x65f80c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x65f80c) {
            ctx->pc = 0x65F810u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x65F80Cu;
            // 0x65f810: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x65F814u;
            goto label_65f814;
        }
    }
    ctx->pc = 0x65F814u;
label_65f814:
    // 0x65f814: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x65f814u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x65f818: 0x24a5d7e8  addiu       $a1, $a1, -0x2818
    ctx->pc = 0x65f818u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957032));
    // 0x65f81c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x65f81cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x65f820: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65f820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f824: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x65f824u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f828: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x65f828u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x65f82c: 0x27a80014  addiu       $t0, $sp, 0x14
    ctx->pc = 0x65f82cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x65f830: 0x27a90018  addiu       $t1, $sp, 0x18
    ctx->pc = 0x65f830u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x65f834: 0x27aa001c  addiu       $t2, $sp, 0x1C
    ctx->pc = 0x65f834u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x65f838: 0x27ab0020  addiu       $t3, $sp, 0x20
    ctx->pc = 0x65f838u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x65f83c: 0x6010  mfhi        $t4
    ctx->pc = 0x65f83cu;
    SET_GPR_U64(ctx, 12, ctx->hi);
    // 0x65f840: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65F840u;
    SET_GPR_U32(ctx, 31, 0x65F848u);
    ctx->pc = 0x65F844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65F840u;
    // 0x65f844: 0xa7ac0044  sh          $t4, 0x44($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 68), (uint16_t)GPR_U32(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65F840u, 0x65F848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65F848u;
label_65f848:
    // 0x65f848: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x65f848u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x65f84c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x65F84Cu;
    {
        const bool branch_taken_0x65f84c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x65F850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65F84Cu;
        // 0x65f850: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65f84c) {
            ctx->pc = 0x65F860u;
            goto label_65f860;
        }
    }
    ctx->pc = 0x65F854u;
    // 0x65f854: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x65F854u;
    SET_GPR_U32(ctx, 31, 0x65F85Cu);
    ctx->pc = 0x65F858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65F854u;
    // 0x65f858: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x65F854u, 0x65F85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65F85Cu;
label_65f85c:
    // 0x65f85c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x65f85cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_65f860:
    // 0x65f860: 0x6ba30017  ldl         $v1, 0x17($sp)
    ctx->pc = 0x65f860u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x65f864: 0x6fa30010  ldr         $v1, 0x10($sp)
    ctx->pc = 0x65f864u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x65f868: 0x6ba4001f  ldl         $a0, 0x1F($sp)
    ctx->pc = 0x65f868u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x65f86c: 0x6fa40018  ldr         $a0, 0x18($sp)
    ctx->pc = 0x65f86cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x65f870: 0x6ba50027  ldl         $a1, 0x27($sp)
    ctx->pc = 0x65f870u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x65f874: 0x6fa50020  ldr         $a1, 0x20($sp)
    ctx->pc = 0x65f874u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x65f878: 0x8fa60028  lw          $a2, 0x28($sp)
    ctx->pc = 0x65f878u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x65f87c: 0xb2430007  sdl         $v1, 0x7($s2)
    ctx->pc = 0x65f87cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65f880: 0xb6430000  sdr         $v1, 0x0($s2)
    ctx->pc = 0x65f880u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65f884: 0xb244000f  sdl         $a0, 0xF($s2)
    ctx->pc = 0x65f884u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65f888: 0xb6440008  sdr         $a0, 0x8($s2)
    ctx->pc = 0x65f888u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65f88c: 0xb2450017  sdl         $a1, 0x17($s2)
    ctx->pc = 0x65f88cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65f890: 0xb6450010  sdr         $a1, 0x10($s2)
    ctx->pc = 0x65f890u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65f894: 0xae460018  sw          $a2, 0x18($s2)
    ctx->pc = 0x65f894u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 6));
    // 0x65f898: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x65f898u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x65f89c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x65f89cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x65f8a0: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x65f8a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x65f8a4: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x65f8a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x65f8a8: 0x3e00008  jr          $ra
    ctx->pc = 0x65F8A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65F8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65F8A8u;
        // 0x65f8ac: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65F8A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65F8B0u;
}
