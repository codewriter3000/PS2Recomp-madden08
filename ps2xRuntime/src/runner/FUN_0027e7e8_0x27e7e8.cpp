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

// Function: FUN_0027e7e8
// Address: 0x27e7e8 - 0x27e8f8
void FUN_0027e7e8_0x27e7e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0027e7e8_0x27e7e8");
#endif

    switch (ctx->pc) {
        case 0x27e858u: goto label_27e858;
        case 0x27e8a0u: goto label_27e8a0;
        case 0x27e8b8u: goto label_27e8b8;
        case 0x27e8dcu: goto label_27e8dc;
        default: break;
    }

    ctx->pc = 0x27e7e8u;

    // 0x27e7e8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x27e7e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x27e7ec: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x27e7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x27e7f0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x27e7f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x27e7f4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x27e7f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x27e7f8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x27e7f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e7fc: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x27e7fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x27e800: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x27e800u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e804: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x27e804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x27e808: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x27e808u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e80c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x27e80cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x27e810: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x27e810u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e814: 0x244920e8  addiu       $t1, $v0, 0x20E8
    ctx->pc = 0x27e814u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 8424));
    // 0x27e818: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x27e818u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x27e81c: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x27e81cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x27e820: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x27e820u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x27e824: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x27e824u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x27e828: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x27e828u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x1620F4u));
    // 0x27e82c: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x27e82cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x27e830: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x27e830u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x27e834: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x27e834u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x27e838: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x27e838u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x27e83c: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x27e83cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x27e840: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x27e840u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x1620F5u));
    // 0x27e844: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x27e844u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x27e848: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x27e848u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x27e84c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x27e84cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e850: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x27E850u;
    SET_GPR_U32(ctx, 31, 0x27E858u);
    ctx->pc = 0x27E854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27E850u;
    // 0x27e854: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x27E850u, 0x27E858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27E858u;
label_27e858:
    // 0x27e858: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x27e858u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x27e85c: 0x8c435690  lw          $v1, 0x5690($v0)
    ctx->pc = 0x27e85cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x885690u));
    // 0x27e860: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x27E860u;
    {
        const bool branch_taken_0x27e860 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x27E864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E860u;
        // 0x27e864: 0x8f82f3e8  lw          $v0, -0xC18($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27e860) {
            ctx->pc = 0x27E8C0u;
            goto label_27e8c0;
        }
    }
    ctx->pc = 0x27E868u;
    // 0x27e868: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x27E868u;
    {
        const bool branch_taken_0x27e868 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27E86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E868u;
        // 0x27e86c: 0x2e020012  sltiu       $v0, $s0, 0x12 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x27e868) {
            ctx->pc = 0x27E8C0u;
            goto label_27e8c0;
        }
    }
    ctx->pc = 0x27E870u;
    // 0x27e870: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x27E870u;
    {
        const bool branch_taken_0x27e870 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27E874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E870u;
        // 0x27e874: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27e870) {
            ctx->pc = 0x27E8CCu;
            goto label_27e8cc;
        }
    }
    ctx->pc = 0x27E878u;
    // 0x27e878: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x27e878u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x27e87c: 0x244224c0  addiu       $v0, $v0, 0x24C0
    ctx->pc = 0x27e87cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9408));
    // 0x27e880: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x27e880u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x27e884: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x27e884u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x27e888: 0x800008  jr          $a0
    ctx->pc = 0x27E888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x27E890u: goto label_27e890;
            case 0x27E8A8u: goto label_27e8a8;
            case 0x27E8CCu: goto label_27e8cc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27E888u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x27E890u;
label_27e890:
    // 0x27e890: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x27e890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e894: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x27e894u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e898: 0xc09f954  jal         func_27E550
    ctx->pc = 0x27E898u;
    SET_GPR_U32(ctx, 31, 0x27E8A0u);
    ctx->pc = 0x27E89Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27E898u;
    // 0x27e89c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27E550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27E550u, 0x27E898u, 0x27E8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27E8A0u;
label_27e8a0:
    // 0x27e8a0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x27E8A0u;
    {
        const bool branch_taken_0x27e8a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27E8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E8A0u;
        // 0x27e8a4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27e8a0) {
            ctx->pc = 0x27E8D0u;
            goto label_27e8d0;
        }
    }
    ctx->pc = 0x27E8A8u;
label_27e8a8:
    // 0x27e8a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x27e8a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e8ac: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x27e8acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e8b0: 0xc09fb06  jal         func_27EC18
    ctx->pc = 0x27E8B0u;
    SET_GPR_U32(ctx, 31, 0x27E8B8u);
    ctx->pc = 0x27E8B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27E8B0u;
    // 0x27e8b4: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27EC18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27EC18u, 0x27E8B0u, 0x27E8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27E8B8u;
label_27e8b8:
    // 0x27e8b8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x27E8B8u;
    {
        const bool branch_taken_0x27e8b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27E8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E8B8u;
        // 0x27e8bc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27e8b8) {
            ctx->pc = 0x27E8D0u;
            goto label_27e8d0;
        }
    }
    ctx->pc = 0x27E8C0u;
label_27e8c0:
    // 0x27e8c0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x27e8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x27e8c4: 0x9443cb60  lhu         $v1, -0x34A0($v0)
    ctx->pc = 0x27e8c4u;
    SET_GPR_U32(ctx, 3, (uint16_t)FAST_READ16(0x90CB60u));
    // 0x27e8c8: 0xa7a30000  sh          $v1, 0x0($sp)
    ctx->pc = 0x27e8c8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 3));
label_27e8cc:
    // 0x27e8cc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x27e8ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_27e8d0:
    // 0x27e8d0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x27e8d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27e8d4: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x27E8D4u;
    SET_GPR_U32(ctx, 31, 0x27E8DCu);
    ctx->pc = 0x27E8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27E8D4u;
    // 0x27e8d8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x27E8D4u, 0x27E8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27E8DCu;
label_27e8dc:
    // 0x27e8dc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x27e8dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x27e8e0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x27e8e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x27e8e4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x27e8e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x27e8e8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x27e8e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x27e8ec: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x27e8ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x27e8f0: 0x3e00008  jr          $ra
    ctx->pc = 0x27E8F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27E8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E8F0u;
        // 0x27e8f4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27E8F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27E8F8u;
}
