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

// Function: sub_00334560
// Address: 0x334560 - 0x3346c8
void sub_00334560_0x334560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00334560_0x334560");
#endif

    switch (ctx->pc) {
        case 0x334594u: goto label_334594;
        case 0x3345b0u: goto label_3345b0;
        case 0x3345b8u: goto label_3345b8;
        case 0x3345c8u: goto label_3345c8;
        case 0x334610u: goto label_334610;
        case 0x334634u: goto label_334634;
        case 0x33463cu: goto label_33463c;
        case 0x33464cu: goto label_33464c;
        default: break;
    }

    ctx->pc = 0x334560u;

    // 0x334560: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x334560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x334564: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x334564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x334568: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x334568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x33456c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x33456cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334570: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x334570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x334574: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x334574u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334578: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x334578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x33457c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x33457cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x334580: 0x8e22012c  lw          $v0, 0x12C($s1)
    ctx->pc = 0x334580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 300)));
    // 0x334584: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x334584u;
    {
        const bool branch_taken_0x334584 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x334588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334584u;
        // 0x334588: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334584) {
            ctx->pc = 0x334618u;
            goto label_334618;
        }
    }
    ctx->pc = 0x33458Cu;
    // 0x33458c: 0xc0cd61c  jal         func_335870
    ctx->pc = 0x33458Cu;
    SET_GPR_U32(ctx, 31, 0x334594u);
    ctx->pc = 0x334590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33458Cu;
    // 0x334590: 0x2630000c  addiu       $s0, $s1, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x335870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x335870u, 0x33458Cu, 0x334594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334594u;
label_334594:
    // 0x334594: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x334594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x334598: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x334598u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33459c: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x33459cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x3345a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3345a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3345a4: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x3345a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x3345a8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3345A8u;
    SET_GPR_U32(ctx, 31, 0x3345B0u);
    ctx->pc = 0x3345ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3345A8u;
    // 0x3345ac: 0xae22012c  sw          $v0, 0x12C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 300), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3345A8u, 0x3345B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3345B0u;
label_3345b0:
    // 0x3345b0: 0xc0cce92  jal         func_333A48
    ctx->pc = 0x3345B0u;
    SET_GPR_U32(ctx, 31, 0x3345B8u);
    ctx->pc = 0x3345B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3345B0u;
    // 0x3345b4: 0x2624004c  addiu       $a0, $s1, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333A48u, 0x3345B0u, 0x3345B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3345B8u;
label_3345b8:
    // 0x3345b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3345b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3345bc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3345bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3345c0: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x3345C0u;
    SET_GPR_U32(ctx, 31, 0x3345C8u);
    ctx->pc = 0x3345C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3345C0u;
    // 0x3345c4: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x3345C0u, 0x3345C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3345C8u;
label_3345c8:
    // 0x3345c8: 0x1240000f  beqz        $s2, . + 4 + (0xF << 2)
    ctx->pc = 0x3345C8u;
    {
        const bool branch_taken_0x3345c8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x3345c8) {
            ctx->pc = 0x334608u;
            goto label_334608;
        }
    }
    ctx->pc = 0x3345D0u;
    // 0x3345d0: 0x6a420007  ldl         $v0, 0x7($s2)
    ctx->pc = 0x3345d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x3345d4: 0x6e420000  ldr         $v0, 0x0($s2)
    ctx->pc = 0x3345d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x3345d8: 0x6a43000f  ldl         $v1, 0xF($s2)
    ctx->pc = 0x3345d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x3345dc: 0x6e430008  ldr         $v1, 0x8($s2)
    ctx->pc = 0x3345dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x3345e0: 0x6a440017  ldl         $a0, 0x17($s2)
    ctx->pc = 0x3345e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x3345e4: 0x6e440010  ldr         $a0, 0x10($s2)
    ctx->pc = 0x3345e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x3345e8: 0x8e450018  lw          $a1, 0x18($s2)
    ctx->pc = 0x3345e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x3345ec: 0xb2220053  sdl         $v0, 0x53($s1)
    ctx->pc = 0x3345ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 83); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3345f0: 0xb622004c  sdr         $v0, 0x4C($s1)
    ctx->pc = 0x3345f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 76); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3345f4: 0xb223005b  sdl         $v1, 0x5B($s1)
    ctx->pc = 0x3345f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 91); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3345f8: 0xb6230054  sdr         $v1, 0x54($s1)
    ctx->pc = 0x3345f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 84); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3345fc: 0xb2240063  sdl         $a0, 0x63($s1)
    ctx->pc = 0x3345fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 99); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x334600: 0xb624005c  sdr         $a0, 0x5C($s1)
    ctx->pc = 0x334600u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 92); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x334604: 0xae250064  sw          $a1, 0x64($s1)
    ctx->pc = 0x334604u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 100), GPR_U32(ctx, 5));
label_334608:
    // 0x334608: 0xc0cd26a  jal         func_3349A8
    ctx->pc = 0x334608u;
    SET_GPR_U32(ctx, 31, 0x334610u);
    ctx->pc = 0x33460Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334608u;
    // 0x33460c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3349A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3349A8u, 0x334608u, 0x334610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334610u;
label_334610:
    // 0x334610: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x334610u;
    {
        const bool branch_taken_0x334610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x334614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334610u;
        // 0x334614: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334610) {
            ctx->pc = 0x3346A8u;
            goto label_3346a8;
        }
    }
    ctx->pc = 0x334618u;
label_334618:
    // 0x334618: 0x2630006c  addiu       $s0, $s1, 0x6C
    ctx->pc = 0x334618u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 108));
    // 0x33461c: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x33461cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x334620: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x334620u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334624: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x334624u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x334628: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x334628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33462c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x33462Cu;
    SET_GPR_U32(ctx, 31, 0x334634u);
    ctx->pc = 0x334630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33462Cu;
    // 0x334630: 0xae220068  sw          $v0, 0x68($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 104), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x33462Cu, 0x334634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334634u;
label_334634:
    // 0x334634: 0xc0cce92  jal         func_333A48
    ctx->pc = 0x334634u;
    SET_GPR_U32(ctx, 31, 0x33463Cu);
    ctx->pc = 0x334638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334634u;
    // 0x334638: 0x262400ac  addiu       $a0, $s1, 0xAC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 172));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333A48u, 0x334634u, 0x33463Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33463Cu;
label_33463c:
    // 0x33463c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33463cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334640: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x334640u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334644: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x334644u;
    SET_GPR_U32(ctx, 31, 0x33464Cu);
    ctx->pc = 0x334648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334644u;
    // 0x334648: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x334644u, 0x33464Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33464Cu;
label_33464c:
    // 0x33464c: 0x52400010  beql        $s2, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x33464Cu;
    {
        const bool branch_taken_0x33464c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x33464c) {
            ctx->pc = 0x334650u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33464Cu;
            // 0x334650: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x334690u;
            goto label_334690;
        }
    }
    ctx->pc = 0x334654u;
    // 0x334654: 0x6a420007  ldl         $v0, 0x7($s2)
    ctx->pc = 0x334654u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x334658: 0x6e420000  ldr         $v0, 0x0($s2)
    ctx->pc = 0x334658u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x33465c: 0x6a43000f  ldl         $v1, 0xF($s2)
    ctx->pc = 0x33465cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x334660: 0x6e430008  ldr         $v1, 0x8($s2)
    ctx->pc = 0x334660u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x334664: 0x6a440017  ldl         $a0, 0x17($s2)
    ctx->pc = 0x334664u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x334668: 0x6e440010  ldr         $a0, 0x10($s2)
    ctx->pc = 0x334668u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x33466c: 0x8e450018  lw          $a1, 0x18($s2)
    ctx->pc = 0x33466cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x334670: 0xb22200b3  sdl         $v0, 0xB3($s1)
    ctx->pc = 0x334670u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 179); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x334674: 0xb62200ac  sdr         $v0, 0xAC($s1)
    ctx->pc = 0x334674u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 172); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x334678: 0xb22300bb  sdl         $v1, 0xBB($s1)
    ctx->pc = 0x334678u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 187); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x33467c: 0xb62300b4  sdr         $v1, 0xB4($s1)
    ctx->pc = 0x33467cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 180); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x334680: 0xb22400c3  sdl         $a0, 0xC3($s1)
    ctx->pc = 0x334680u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 195); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x334684: 0xb62400bc  sdr         $a0, 0xBC($s1)
    ctx->pc = 0x334684u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 188); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x334688: 0xae2500c4  sw          $a1, 0xC4($s1)
    ctx->pc = 0x334688u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 196), GPR_U32(ctx, 5));
    // 0x33468c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x33468cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_334690:
    // 0x334690: 0x8c430080  lw          $v1, 0x80($v0)
    ctx->pc = 0x334690u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 128)));
    // 0x334694: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x334694u;
    {
        const bool branch_taken_0x334694 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x334698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334694u;
        // 0x334698: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334694) {
            ctx->pc = 0x3346A8u;
            goto label_3346a8;
        }
    }
    ctx->pc = 0x33469Cu;
    // 0x33469c: 0x8e220128  lw          $v0, 0x128($s1)
    ctx->pc = 0x33469cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 296)));
    // 0x3346a0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3346a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x3346a4: 0xae220128  sw          $v0, 0x128($s1)
    ctx->pc = 0x3346a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 296), GPR_U32(ctx, 2));
label_3346a8:
    // 0x3346a8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3346a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3346ac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3346acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3346b0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3346b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3346b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3346b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3346b8: 0x3e00008  jr          $ra
    ctx->pc = 0x3346B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3346BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3346B8u;
        // 0x3346bc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3346B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3346C0u;
    // 0x3346c0: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x3346c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x3346c4: 0x0  nop
    ctx->pc = 0x3346c4u;
    // NOP
}
