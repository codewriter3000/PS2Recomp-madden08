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

// Function: sub_007453E8
// Address: 0x7453e8 - 0x745560
void sub_007453E8_0x7453e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007453E8_0x7453e8");
#endif

    switch (ctx->pc) {
        case 0x745410u: goto label_745410;
        case 0x745430u: goto label_745430;
        case 0x745454u: goto label_745454;
        case 0x745470u: goto label_745470;
        case 0x7454b4u: goto label_7454b4;
        case 0x7454d0u: goto label_7454d0;
        case 0x7454ecu: goto label_7454ec;
        case 0x745514u: goto label_745514;
        case 0x745554u: goto label_745554;
        default: break;
    }

    ctx->pc = 0x7453e8u;

    // 0x7453e8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7453e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7453ec: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7453ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x7453f0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7453f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x7453f4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7453f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7453f8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7453f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x7453fc: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x7453fcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x745400: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x745400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x745404: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x745404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x745408: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x745408u;
    {
        const bool branch_taken_0x745408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74540Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745408u;
        // 0x74540c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x745408) {
            ctx->pc = 0x7454A0u;
            goto label_7454a0;
        }
    }
    ctx->pc = 0x745410u;
label_745410:
    // 0x745410: 0x8ba20003  lwl         $v0, 0x3($sp)
    ctx->pc = 0x745410u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x745414: 0x9ba20000  lwr         $v0, 0x0($sp)
    ctx->pc = 0x745414u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x745418: 0xaa020003  swl         $v0, 0x3($s0)
    ctx->pc = 0x745418u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x74541c: 0xba020000  swr         $v0, 0x0($s0)
    ctx->pc = 0x74541cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x745420: 0x26060004  addiu       $a2, $s0, 0x4
    ctx->pc = 0x745420u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x745424: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x745424u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x745428: 0xc1febb6  jal         func_7FAED8
    ctx->pc = 0x745428u;
    SET_GPR_U32(ctx, 31, 0x745430u);
    ctx->pc = 0x74542Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x745428u;
    // 0x74542c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FAED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FAED8u, 0x745428u, 0x745430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x745430u;
label_745430:
    // 0x745430: 0x54400031  bnel        $v0, $zero, . + 4 + (0x31 << 2)
    ctx->pc = 0x745430u;
    {
        const bool branch_taken_0x745430 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x745430) {
            ctx->pc = 0x745434u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x745430u;
            // 0x745434: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7454F8u;
            goto label_7454f8;
        }
    }
    ctx->pc = 0x745438u;
    // 0x745438: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x745438u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x74543c: 0x3c057461  lui         $a1, 0x7461
    ctx->pc = 0x74543cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29793 << 16));
    // 0x745440: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x745440u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x745444: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x745444u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x745448: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x745448u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x74544c: 0xc1d09a8  jal         func_7426A0
    ctx->pc = 0x74544Cu;
    SET_GPR_U32(ctx, 31, 0x745454u);
    ctx->pc = 0x745450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74544Cu;
    // 0x745450: 0x34a5626c  ori         $a1, $a1, 0x626C (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25196);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7426A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7426A0u, 0x74544Cu, 0x745454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x745454u;
label_745454:
    // 0x745454: 0x8e620e74  lw          $v0, 0xE74($s3)
    ctx->pc = 0x745454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 3700)));
    // 0x745458: 0x26670e74  addiu       $a3, $s3, 0xE74
    ctx->pc = 0x745458u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 3700));
    // 0x74545c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x74545Cu;
    {
        const bool branch_taken_0x74545c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x745460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74545Cu;
        // 0x745460: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74545c) {
            ctx->pc = 0x7454A4u;
            goto label_7454a4;
        }
    }
    ctx->pc = 0x745464u;
    // 0x745464: 0x26660e78  addiu       $a2, $s3, 0xE78
    ctx->pc = 0x745464u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 3704));
    // 0x745468: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x745468u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x74546c: 0x0  nop
    ctx->pc = 0x74546cu;
    // NOP
label_745470:
    // 0x745470: 0xe82821  addu        $a1, $a3, $t0
    ctx->pc = 0x745470u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x745474: 0x918c0  sll         $v1, $t1, 3
    ctx->pc = 0x745474u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x745478: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x745478u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x74547c: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x74547cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x745480: 0x25080008  addiu       $t0, $t0, 0x8
    ctx->pc = 0x745480u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x745484: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x745484u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x745488: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x745488u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x74548c: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x74548cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x745490: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x745490u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x745494: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x745494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x745498: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x745498u;
    {
        const bool branch_taken_0x745498 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x74549Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745498u;
        // 0x74549c: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x745498) {
            ctx->pc = 0x745470u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_745470;
        }
    }
    ctx->pc = 0x7454A0u;
label_7454a0:
    // 0x7454a0: 0x8e620e74  lw          $v0, 0xE74($s3)
    ctx->pc = 0x7454a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 3700)));
label_7454a4:
    // 0x7454a4: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x7454A4u;
    {
        const bool branch_taken_0x7454a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7454A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7454A4u;
        // 0x7454a8: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7454a4) {
            ctx->pc = 0x7454F8u;
            goto label_7454f8;
        }
    }
    ctx->pc = 0x7454ACu;
    // 0x7454ac: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x7454ACu;
    SET_GPR_U32(ctx, 31, 0x7454B4u);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x7454ACu, 0x7454B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7454B4u;
label_7454b4:
    // 0x7454b4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7454b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7454b8: 0x27b20004  addiu       $s2, $sp, 0x4
    ctx->pc = 0x7454b8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x7454bc: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x7454bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7454c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7454c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7454c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7454c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7454c8: 0xc1febb6  jal         func_7FAED8
    ctx->pc = 0x7454C8u;
    SET_GPR_U32(ctx, 31, 0x7454D0u);
    ctx->pc = 0x7454CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7454C8u;
    // 0x7454cc: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FAED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FAED8u, 0x7454C8u, 0x7454D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7454D0u;
label_7454d0:
    // 0x7454d0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7454D0u;
    {
        const bool branch_taken_0x7454d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7454D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7454D0u;
        // 0x7454d4: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7454d0) {
            ctx->pc = 0x7454E0u;
            goto label_7454e0;
        }
    }
    ctx->pc = 0x7454D8u;
    // 0x7454d8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7454D8u;
    {
        const bool branch_taken_0x7454d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7454DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7454D8u;
        // 0x7454dc: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7454d8) {
            ctx->pc = 0x7454F8u;
            goto label_7454f8;
        }
    }
    ctx->pc = 0x7454E0u;
label_7454e0:
    // 0x7454e0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7454e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7454e4: 0xc1d0982  jal         func_742608
    ctx->pc = 0x7454E4u;
    SET_GPR_U32(ctx, 31, 0x7454ECu);
    ctx->pc = 0x7454E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7454E4u;
    // 0x7454e8: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x742608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742608u, 0x7454E4u, 0x7454ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7454ECu;
label_7454ec:
    // 0x7454ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7454ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7454f0: 0x1600ffc7  bnez        $s0, . + 4 + (-0x39 << 2)
    ctx->pc = 0x7454F0u;
    {
        const bool branch_taken_0x7454f0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7454F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7454F0u;
        // 0x7454f4: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7454f0) {
            ctx->pc = 0x745410u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_745410;
        }
    }
    ctx->pc = 0x7454F8u;
label_7454f8:
    // 0x7454f8: 0x16800008  bnez        $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x7454F8u;
    {
        const bool branch_taken_0x7454f8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x7454FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7454F8u;
        // 0x7454fc: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7454f8) {
            ctx->pc = 0x74551Cu;
            goto label_74551c;
        }
    }
    ctx->pc = 0x745500u;
    // 0x745500: 0x8e620e74  lw          $v0, 0xE74($s3)
    ctx->pc = 0x745500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 3700)));
    // 0x745504: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x745504u;
    {
        const bool branch_taken_0x745504 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x745508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745504u;
        // 0x745508: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x745504) {
            ctx->pc = 0x74551Cu;
            goto label_74551c;
        }
    }
    ctx->pc = 0x74550Cu;
    // 0x74550c: 0xc1d09b8  jal         func_7426E0
    ctx->pc = 0x74550Cu;
    SET_GPR_U32(ctx, 31, 0x745514u);
    ctx->pc = 0x745510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74550Cu;
    // 0x745510: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7426E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7426E0u, 0x74550Cu, 0x745514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x745514u;
label_745514:
    // 0x745514: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x745514u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x745518: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x745518u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_74551c:
    // 0x74551c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x74551cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x745520: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x745520u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x745524: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x745524u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x745528: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x745528u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x74552c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x74552cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x745530: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x745530u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x745534: 0x3e00008  jr          $ra
    ctx->pc = 0x745534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x745538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745534u;
        // 0x745538: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x745534u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74553Cu;
    // 0x74553c: 0x0  nop
    ctx->pc = 0x74553cu;
    // NOP
    // 0x745540: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x745540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x745544: 0x8f84cd8c  lw          $a0, -0x3274($gp)
    ctx->pc = 0x745544u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954380)));
    // 0x745548: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x745548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x74554c: 0xc1d1558  jal         func_745560
    ctx->pc = 0x74554Cu;
    SET_GPR_U32(ctx, 31, 0x745554u);
    ctx->pc = 0x745560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x745560u, 0x74554Cu, 0x745554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x745554u;
label_745554:
    // 0x745554: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x745554u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x745558: 0x3e00008  jr          $ra
    ctx->pc = 0x745558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74555Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745558u;
        // 0x74555c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x745558u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x745560u;
}
