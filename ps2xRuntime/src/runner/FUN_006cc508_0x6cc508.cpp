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

// Function: FUN_006cc508
// Address: 0x6cc508 - 0x6cc5a0
void FUN_006cc508_0x6cc508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006cc508_0x6cc508");
#endif

    switch (ctx->pc) {
        case 0x6cc55cu: goto label_6cc55c;
        case 0x6cc564u: goto label_6cc564;
        case 0x6cc57cu: goto label_6cc57c;
        case 0x6cc58cu: goto label_6cc58c;
        default: break;
    }

    ctx->pc = 0x6cc508u;

    // 0x6cc508: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6cc508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6cc50c: 0x3087ffff  andi        $a3, $a0, 0xFFFF
    ctx->pc = 0x6cc50cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6cc510: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6cc510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6cc514: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6cc514u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6cc518: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6cc518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6cc51c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6cc51cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cc520: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6cc520u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6cc524: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x6cc524u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cc528: 0x2ce20016  sltiu       $v0, $a3, 0x16
    ctx->pc = 0x6cc528u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
    // 0x6cc52c: 0x246895c0  addiu       $t0, $v1, -0x6A40
    ctx->pc = 0x6cc52cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940096));
    // 0x6cc530: 0x89040003  lwl         $a0, 0x3($t0)
    ctx->pc = 0x6cc530u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x6cc534: 0x99040000  lwr         $a0, 0x0($t0)
    ctx->pc = 0x6cc534u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x6cc538: 0x81050004  lb          $a1, 0x4($t0)
    ctx->pc = 0x6cc538u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x6cc53c: 0xaba40003  swl         $a0, 0x3($sp)
    ctx->pc = 0x6cc53cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6cc540: 0xbba40000  swr         $a0, 0x0($sp)
    ctx->pc = 0x6cc540u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6cc544: 0xa3a50004  sb          $a1, 0x4($sp)
    ctx->pc = 0x6cc544u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 5));
    // 0x6cc548: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6CC548u;
    {
        const bool branch_taken_0x6cc548 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CC54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC548u;
        // 0x6cc54c: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cc548) {
            ctx->pc = 0x6CC56Cu;
            goto label_6cc56c;
        }
    }
    ctx->pc = 0x6CC550u;
    // 0x6cc550: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6cc550u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cc554: 0xc1a0e66  jal         func_683998
    ctx->pc = 0x6CC554u;
    SET_GPR_U32(ctx, 31, 0x6CC55Cu);
    ctx->pc = 0x6CC558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CC554u;
    // 0x6cc558: 0xa787be1e  sh          $a3, -0x41E2($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294950430), (uint16_t)GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683998u, 0x6CC554u, 0x6CC55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC55Cu;
label_6cc55c:
    // 0x6cc55c: 0xc1b33c0  jal         func_6CCF00
    ctx->pc = 0x6CC55Cu;
    SET_GPR_U32(ctx, 31, 0x6CC564u);
    ctx->pc = 0x6CCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CCF00u, 0x6CC55Cu, 0x6CC564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC564u;
label_6cc564:
    // 0x6cc564: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6CC564u;
    {
        const bool branch_taken_0x6cc564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CC568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC564u;
        // 0x6cc568: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cc564) {
            ctx->pc = 0x6CC590u;
            goto label_6cc590;
        }
    }
    ctx->pc = 0x6CC56Cu;
label_6cc56c:
    // 0x6cc56c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6cc56cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6cc570: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6cc570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cc574: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6CC574u;
    SET_GPR_U32(ctx, 31, 0x6CC57Cu);
    ctx->pc = 0x6CC578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CC574u;
    // 0x6cc578: 0x24a595c8  addiu       $a1, $a1, -0x6A38 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6CC574u, 0x6CC57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC57Cu;
label_6cc57c:
    // 0x6cc57c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6cc57cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cc580: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6cc580u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cc584: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x6CC584u;
    SET_GPR_U32(ctx, 31, 0x6CC58Cu);
    ctx->pc = 0x6CC588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CC584u;
    // 0x6cc588: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x6CC584u, 0x6CC58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC58Cu;
label_6cc58c:
    // 0x6cc58c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6cc58cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6cc590:
    // 0x6cc590: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6cc590u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6cc594: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6cc594u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6cc598: 0x3e00008  jr          $ra
    ctx->pc = 0x6CC598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CC59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC598u;
        // 0x6cc59c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CC598u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CC5A0u;
}
