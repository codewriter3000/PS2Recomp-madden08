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

// Function: sub_00557858
// Address: 0x557858 - 0x557ad8
void sub_00557858_0x557858(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00557858_0x557858");
#endif

    switch (ctx->pc) {
        case 0x557878u: goto label_557878;
        case 0x5578a4u: goto label_5578a4;
        case 0x5578b4u: goto label_5578b4;
        case 0x5578ecu: goto label_5578ec;
        case 0x557904u: goto label_557904;
        case 0x557920u: goto label_557920;
        case 0x557934u: goto label_557934;
        case 0x557ab0u: goto label_557ab0;
        default: break;
    }

    ctx->pc = 0x557858u;

    // 0x557858: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x557858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x55785c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x55785cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x557860: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x557860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x557864: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x557864u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x557868: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x557868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x55786c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x55786cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x557870: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x557870u;
    SET_GPR_U32(ctx, 31, 0x557878u);
    ctx->pc = 0x557874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x557870u;
    // 0x557874: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x557870u, 0x557878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x557878u;
label_557878:
    // 0x557878: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x557878u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x55787c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x55787cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x557880: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x557880u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x557884: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x557884u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x557888: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x557888u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x55788c: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x55788cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x557890: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x557890u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x557894: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x557894u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x557898: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x557898u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x55789c: 0xc155694  jal         func_555A50
    ctx->pc = 0x55789Cu;
    SET_GPR_U32(ctx, 31, 0x5578A4u);
    ctx->pc = 0x555A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x555A50u, 0x55789Cu, 0x5578A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5578A4u;
label_5578a4:
    // 0x5578a4: 0x10400084  beqz        $v0, . + 4 + (0x84 << 2)
    ctx->pc = 0x5578A4u;
    {
        const bool branch_taken_0x5578a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5578A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5578A4u;
        // 0x5578a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5578a4) {
            ctx->pc = 0x557AB8u;
            goto label_557ab8;
        }
    }
    ctx->pc = 0x5578ACu;
    // 0x5578ac: 0xc178362  jal         func_5E0D88
    ctx->pc = 0x5578ACu;
    SET_GPR_U32(ctx, 31, 0x5578B4u);
    ctx->pc = 0x5578B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5578ACu;
    // 0x5578b0: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D88u, 0x5578ACu, 0x5578B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5578B4u;
label_5578b4:
    // 0x5578b4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5578b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5578b8: 0x2e220005  sltiu       $v0, $s1, 0x5
    ctx->pc = 0x5578b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5578bc: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x5578BCu;
    {
        const bool branch_taken_0x5578bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5578C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5578BCu;
        // 0x5578c0: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5578bc) {
            ctx->pc = 0x55790Cu;
            goto label_55790c;
        }
    }
    ctx->pc = 0x5578C4u;
    // 0x5578c4: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x5578c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x5578c8: 0x244255b0  addiu       $v0, $v0, 0x55B0
    ctx->pc = 0x5578c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21936));
    // 0x5578cc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5578ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5578d0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5578d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5578d4: 0x800008  jr          $a0
    ctx->pc = 0x5578D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5578DCu: goto label_5578dc;
            case 0x5578F4u: goto label_5578f4;
            case 0x55790Cu: goto label_55790c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5578D4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5578DCu;
label_5578dc:
    // 0x5578dc: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5578dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5578e0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5578e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5578e4: 0xc155650  jal         func_555940
    ctx->pc = 0x5578E4u;
    SET_GPR_U32(ctx, 31, 0x5578ECu);
    ctx->pc = 0x5578E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5578E4u;
    // 0x5578e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x555940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x555940u, 0x5578E4u, 0x5578ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5578ECu;
label_5578ec:
    // 0x5578ec: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5578ECu;
    {
        const bool branch_taken_0x5578ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5578F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5578ECu;
        // 0x5578f0: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5578ec) {
            ctx->pc = 0x557910u;
            goto label_557910;
        }
    }
    ctx->pc = 0x5578F4u;
label_5578f4:
    // 0x5578f4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5578f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5578f8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5578f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5578fc: 0xc155682  jal         func_555A08
    ctx->pc = 0x5578FCu;
    SET_GPR_U32(ctx, 31, 0x557904u);
    ctx->pc = 0x557900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5578FCu;
    // 0x557900: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x555A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x555A08u, 0x5578FCu, 0x557904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x557904u;
label_557904:
    // 0x557904: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x557904u;
    {
        const bool branch_taken_0x557904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x557908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557904u;
        // 0x557908: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x557904) {
            ctx->pc = 0x557910u;
            goto label_557910;
        }
    }
    ctx->pc = 0x55790Cu;
label_55790c:
    // 0x55790c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x55790cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_557910:
    // 0x557910: 0x1040006a  beqz        $v0, . + 4 + (0x6A << 2)
    ctx->pc = 0x557910u;
    {
        const bool branch_taken_0x557910 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x557914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557910u;
        // 0x557914: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x557910) {
            ctx->pc = 0x557ABCu;
            goto label_557abc;
        }
    }
    ctx->pc = 0x557918u;
    // 0x557918: 0xc187750  jal         func_61DD40
    ctx->pc = 0x557918u;
    SET_GPR_U32(ctx, 31, 0x557920u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x557918u, 0x557920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x557920u;
label_557920:
    // 0x557920: 0x14400066  bnez        $v0, . + 4 + (0x66 << 2)
    ctx->pc = 0x557920u;
    {
        const bool branch_taken_0x557920 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x557924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557920u;
        // 0x557924: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x557920) {
            ctx->pc = 0x557ABCu;
            goto label_557abc;
        }
    }
    ctx->pc = 0x557928u;
    // 0x557928: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x557928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55792c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x55792Cu;
    SET_GPR_U32(ctx, 31, 0x557934u);
    ctx->pc = 0x557930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55792Cu;
    // 0x557930: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x55792Cu, 0x557934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x557934u;
label_557934:
    // 0x557934: 0x2c420019  sltiu       $v0, $v0, 0x19
    ctx->pc = 0x557934u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
    // 0x557938: 0x1040005f  beqz        $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x557938u;
    {
        const bool branch_taken_0x557938 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55793Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557938u;
        // 0x55793c: 0x2e220005  sltiu       $v0, $s1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x557938) {
            ctx->pc = 0x557AB8u;
            goto label_557ab8;
        }
    }
    ctx->pc = 0x557940u;
    // 0x557940: 0x1040005d  beqz        $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x557940u;
    {
        const bool branch_taken_0x557940 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x557944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557940u;
        // 0x557944: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x557940) {
            ctx->pc = 0x557AB8u;
            goto label_557ab8;
        }
    }
    ctx->pc = 0x557948u;
    // 0x557948: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x557948u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x55794c: 0x244255d0  addiu       $v0, $v0, 0x55D0
    ctx->pc = 0x55794cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21968));
    // 0x557950: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x557950u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x557954: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x557954u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x557958: 0x800008  jr          $a0
    ctx->pc = 0x557958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x557960u: goto label_557960;
            case 0x557A04u: goto label_557a04;
            case 0x557AB8u: goto label_557ab8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x557958u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x557960u;
label_557960:
    // 0x557960: 0xc6020000  lwc1        $f2, 0x0($s0)
    ctx->pc = 0x557960u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x557964: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x557964u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x557968: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x557968u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x55796c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x55796cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x557970: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x557970u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x557974: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x557974u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x557978: 0xe7a20000  swc1        $f2, 0x0($sp)
    ctx->pc = 0x557978u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x55797c: 0x3c0141d1  lui         $at, 0x41D1
    ctx->pc = 0x55797cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16849 << 16));
    // 0x557980: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x557980u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x557984: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x557984u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x557988: 0x4501000c  bc1t        . + 4 + (0xC << 2)
    ctx->pc = 0x557988u;
    {
        const bool branch_taken_0x557988 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x55798Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557988u;
        // 0x55798c: 0xe7a10004  swc1        $f1, 0x4($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x557988) {
            ctx->pc = 0x5579BCu;
            goto label_5579bc;
        }
    }
    ctx->pc = 0x557990u;
    // 0x557990: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x557990u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x557994: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x557994u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x557998: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x557998u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x55799c: 0x0  nop
    ctx->pc = 0x55799cu;
    // NOP
    // 0x5579a0: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x5579a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5579a4: 0x0  nop
    ctx->pc = 0x5579a4u;
    // NOP
    // 0x5579a8: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x5579A8u;
    {
        const bool branch_taken_0x5579a8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5579ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5579A8u;
        // 0x5579ac: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5579a8) {
            ctx->pc = 0x5579C4u;
            goto label_5579c4;
        }
    }
    ctx->pc = 0x5579B0u;
    // 0x5579b0: 0x3c01c1d1  lui         $at, 0xC1D1
    ctx->pc = 0x5579b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49617 << 16));
    // 0x5579b4: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x5579b4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x5579b8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5579b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_5579bc:
    // 0x5579bc: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x5579bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5579c0: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x5579c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_5579c4:
    // 0x5579c4: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x5579c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5579c8: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x5579c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x5579cc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5579ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5579d0: 0x0  nop
    ctx->pc = 0x5579d0u;
    // NOP
    // 0x5579d4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5579d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5579d8: 0x0  nop
    ctx->pc = 0x5579d8u;
    // NOP
    // 0x5579dc: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x5579DCu;
    {
        const bool branch_taken_0x5579dc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5579dc) {
            ctx->pc = 0x5579F4u;
            goto label_5579f4;
        }
    }
    ctx->pc = 0x5579E4u;
    // 0x5579e4: 0x3c01426e  lui         $at, 0x426E
    ctx->pc = 0x5579e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17006 << 16));
    // 0x5579e8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5579e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5579ec: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x5579ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5579f0: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x5579f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
label_5579f4:
    // 0x5579f4: 0x1220002e  beqz        $s1, . + 4 + (0x2E << 2)
    ctx->pc = 0x5579F4u;
    {
        const bool branch_taken_0x5579f4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5579F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5579F4u;
        // 0x5579f8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5579f4) {
            ctx->pc = 0x557AB0u;
            goto label_557ab0;
        }
    }
    ctx->pc = 0x5579FCu;
    // 0x5579fc: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x5579FCu;
    {
        const bool branch_taken_0x5579fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x557A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5579FCu;
        // 0x557a00: 0x24040034  addiu       $a0, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5579fc) {
            ctx->pc = 0x557AA4u;
            goto label_557aa4;
        }
    }
    ctx->pc = 0x557A04u;
label_557a04:
    // 0x557a04: 0xc6020000  lwc1        $f2, 0x0($s0)
    ctx->pc = 0x557a04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x557a08: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x557a08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x557a0c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x557a0cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x557a10: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x557a10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x557a14: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x557a14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x557a18: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x557a18u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x557a1c: 0xe7a20000  swc1        $f2, 0x0($sp)
    ctx->pc = 0x557a1cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x557a20: 0x3c0141d9  lui         $at, 0x41D9
    ctx->pc = 0x557a20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16857 << 16));
    // 0x557a24: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x557a24u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x557a28: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x557a28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x557a2c: 0x4501000c  bc1t        . + 4 + (0xC << 2)
    ctx->pc = 0x557A2Cu;
    {
        const bool branch_taken_0x557a2c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x557A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557A2Cu;
        // 0x557a30: 0xe7a10004  swc1        $f1, 0x4($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x557a2c) {
            ctx->pc = 0x557A60u;
            goto label_557a60;
        }
    }
    ctx->pc = 0x557A34u;
    // 0x557a34: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x557a34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x557a38: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x557a38u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x557a3c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x557a3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x557a40: 0x0  nop
    ctx->pc = 0x557a40u;
    // NOP
    // 0x557a44: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x557a44u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x557a48: 0x0  nop
    ctx->pc = 0x557a48u;
    // NOP
    // 0x557a4c: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x557A4Cu;
    {
        const bool branch_taken_0x557a4c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x557A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557A4Cu;
        // 0x557a50: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x557a4c) {
            ctx->pc = 0x557A68u;
            goto label_557a68;
        }
    }
    ctx->pc = 0x557A54u;
    // 0x557a54: 0x3c01c1d9  lui         $at, 0xC1D9
    ctx->pc = 0x557a54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49625 << 16));
    // 0x557a58: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x557a58u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x557a5c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x557a5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_557a60:
    // 0x557a60: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x557a60u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x557a64: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x557a64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_557a68:
    // 0x557a68: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x557a68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x557a6c: 0x3c01426e  lui         $at, 0x426E
    ctx->pc = 0x557a6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17006 << 16));
    // 0x557a70: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x557a70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x557a74: 0x0  nop
    ctx->pc = 0x557a74u;
    // NOP
    // 0x557a78: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x557a78u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x557a7c: 0x0  nop
    ctx->pc = 0x557a7cu;
    // NOP
    // 0x557a80: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x557A80u;
    {
        const bool branch_taken_0x557a80 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x557a80) {
            ctx->pc = 0x557A98u;
            goto label_557a98;
        }
    }
    ctx->pc = 0x557A88u;
    // 0x557a88: 0x3c014272  lui         $at, 0x4272
    ctx->pc = 0x557a88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17010 << 16));
    // 0x557a8c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x557a8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x557a90: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x557a90u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x557a94: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x557a94u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
label_557a98:
    // 0x557a98: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x557A98u;
    {
        const bool branch_taken_0x557a98 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x557A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557A98u;
        // 0x557a9c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x557a98) {
            ctx->pc = 0x557AB0u;
            goto label_557ab0;
        }
    }
    ctx->pc = 0x557AA0u;
    // 0x557aa0: 0x24040031  addiu       $a0, $zero, 0x31
    ctx->pc = 0x557aa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
label_557aa4:
    // 0x557aa4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x557aa4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x557aa8: 0xc155b70  jal         func_556DC0
    ctx->pc = 0x557AA8u;
    SET_GPR_U32(ctx, 31, 0x557AB0u);
    ctx->pc = 0x557AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x557AA8u;
    // 0x557aac: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x556DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x556DC0u, 0x557AA8u, 0x557AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x557AB0u;
label_557ab0:
    // 0x557ab0: 0x16200002  bnez        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x557AB0u;
    {
        const bool branch_taken_0x557ab0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x557AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557AB0u;
        // 0x557ab4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x557ab0) {
            ctx->pc = 0x557ABCu;
            goto label_557abc;
        }
    }
    ctx->pc = 0x557AB8u;
label_557ab8:
    // 0x557ab8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x557ab8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_557abc:
    // 0x557abc: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x557abcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x557ac0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x557ac0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x557ac4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x557ac4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x557ac8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x557ac8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x557acc: 0x3e00008  jr          $ra
    ctx->pc = 0x557ACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x557AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557ACCu;
        // 0x557ad0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x557ACCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x557AD4u;
    // 0x557ad4: 0x0  nop
    ctx->pc = 0x557ad4u;
    // NOP
}
