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

// Function: FUN_0023f630
// Address: 0x23f630 - 0x23f718
void FUN_0023f630_0x23f630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0023f630_0x23f630");
#endif

    switch (ctx->pc) {
        case 0x23f6b0u: goto label_23f6b0;
        case 0x23f6ccu: goto label_23f6cc;
        case 0x23f6e8u: goto label_23f6e8;
        case 0x23f6f0u: goto label_23f6f0;
        case 0x23f704u: goto label_23f704;
        default: break;
    }

    ctx->pc = 0x23f630u;

    // 0x23f630: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x23f630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x23f634: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x23f634u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x23f638: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x23f638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x23f63c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23f63cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f640: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23f640u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f644: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x23f644u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x23f648: 0x27a40025  addiu       $a0, $sp, 0x25
    ctx->pc = 0x23f648u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 37));
    // 0x23f64c: 0x2449d298  addiu       $t1, $v0, -0x2D68
    ctx->pc = 0x23f64cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955672));
    // 0x23f650: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x23f650u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x23f654: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x23f654u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x23f658: 0x6927000f  ldl         $a3, 0xF($t1)
    ctx->pc = 0x23f658u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x23f65c: 0x6d270008  ldr         $a3, 0x8($t1)
    ctx->pc = 0x23f65cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x23f660: 0x69280017  ldl         $t0, 0x17($t1)
    ctx->pc = 0x23f660u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x23f664: 0x6d280010  ldr         $t0, 0x10($t1)
    ctx->pc = 0x23f664u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x23f668: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x23f668u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x23f66c: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x23f66cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x23f670: 0xb3a7000f  sdl         $a3, 0xF($sp)
    ctx->pc = 0x23f670u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x23f674: 0xb7a70008  sdr         $a3, 0x8($sp)
    ctx->pc = 0x23f674u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x23f678: 0xb3a80017  sdl         $t0, 0x17($sp)
    ctx->pc = 0x23f678u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x23f67c: 0xb7a80010  sdr         $t0, 0x10($sp)
    ctx->pc = 0x23f67cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x23f680: 0x6923001f  ldl         $v1, 0x1F($t1)
    ctx->pc = 0x23f680u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x23f684: 0x6d230018  ldr         $v1, 0x18($t1)
    ctx->pc = 0x23f684u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x23f688: 0x89270023  lwl         $a3, 0x23($t1)
    ctx->pc = 0x23f688u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 35); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x23f68c: 0x99270020  lwr         $a3, 0x20($t1)
    ctx->pc = 0x23f68cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 32); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x23f690: 0x81280024  lb          $t0, 0x24($t1)
    ctx->pc = 0x23f690u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x14D2BCu));
    // 0x23f694: 0xb3a3001f  sdl         $v1, 0x1F($sp)
    ctx->pc = 0x23f694u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x23f698: 0xb7a30018  sdr         $v1, 0x18($sp)
    ctx->pc = 0x23f698u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x23f69c: 0xaba70023  swl         $a3, 0x23($sp)
    ctx->pc = 0x23f69cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 35); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x23f6a0: 0xbba70020  swr         $a3, 0x20($sp)
    ctx->pc = 0x23f6a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x23f6a4: 0xa3a80024  sb          $t0, 0x24($sp)
    ctx->pc = 0x23f6a4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 36), (uint8_t)GPR_U32(ctx, 8));
    // 0x23f6a8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x23F6A8u;
    SET_GPR_U32(ctx, 31, 0x23F6B0u);
    ctx->pc = 0x23F6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F6A8u;
    // 0x23f6ac: 0x2406001b  addiu       $a2, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x23F6A8u, 0x23F6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F6B0u;
label_23f6b0:
    // 0x23f6b0: 0x1a000008  blez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x23F6B0u;
    {
        const bool branch_taken_0x23f6b0 = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x23F6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F6B0u;
        // 0x23f6b4: 0x3c060015  lui         $a2, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f6b0) {
            ctx->pc = 0x23F6D4u;
            goto label_23f6d4;
        }
    }
    ctx->pc = 0x23F6B8u;
    // 0x23f6b8: 0x26070001  addiu       $a3, $s0, 0x1
    ctx->pc = 0x23f6b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x23f6bc: 0x24c6d2e8  addiu       $a2, $a2, -0x2D18
    ctx->pc = 0x23f6bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294955752));
    // 0x23f6c0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x23f6c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f6c4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x23F6C4u;
    SET_GPR_U32(ctx, 31, 0x23F6CCu);
    ctx->pc = 0x23F6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F6C4u;
    // 0x23f6c8: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x23F6C4u, 0x23F6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F6CCu;
label_23f6cc:
    // 0x23f6cc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x23F6CCu;
    {
        const bool branch_taken_0x23f6cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f6cc) {
            ctx->pc = 0x23F6E8u;
            goto label_23f6e8;
        }
    }
    ctx->pc = 0x23F6D4u;
label_23f6d4:
    // 0x23f6d4: 0x3c060015  lui         $a2, 0x15
    ctx->pc = 0x23f6d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21 << 16));
    // 0x23f6d8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x23f6d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f6dc: 0x24c6d310  addiu       $a2, $a2, -0x2CF0
    ctx->pc = 0x23f6dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294955792));
    // 0x23f6e0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x23F6E0u;
    SET_GPR_U32(ctx, 31, 0x23F6E8u);
    ctx->pc = 0x23F6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F6E0u;
    // 0x23f6e4: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x23F6E0u, 0x23F6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F6E8u;
label_23f6e8:
    // 0x23f6e8: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x23F6E8u;
    SET_GPR_U32(ctx, 31, 0x23F6F0u);
    ctx->pc = 0x23F6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F6E8u;
    // 0x23f6ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x23F6E8u, 0x23F6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F6F0u;
label_23f6f0:
    // 0x23f6f0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23f6f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f6f4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x23f6f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f6f8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23f6f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f6fc: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x23F6FCu;
    SET_GPR_U32(ctx, 31, 0x23F704u);
    ctx->pc = 0x23F700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F6FCu;
    // 0x23f700: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x23F6FCu, 0x23F704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F704u;
label_23f704:
    // 0x23f704: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x23f704u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x23f708: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x23f708u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f70c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x23f70cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23f710: 0x3e00008  jr          $ra
    ctx->pc = 0x23F710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23F714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F710u;
        // 0x23f714: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23F718u;
}
