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

// Function: FUN_0024c728
// Address: 0x24c728 - 0x24c820
void FUN_0024c728_0x24c728(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0024c728_0x24c728");
#endif

    switch (ctx->pc) {
        case 0x24c760u: goto label_24c760;
        case 0x24c76cu: goto label_24c76c;
        case 0x24c780u: goto label_24c780;
        case 0x24c794u: goto label_24c794;
        case 0x24c7b8u: goto label_24c7b8;
        case 0x24c7d8u: goto label_24c7d8;
        case 0x24c7e4u: goto label_24c7e4;
        default: break;
    }

    ctx->pc = 0x24c728u;

    // 0x24c728: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x24c728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x24c72c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x24c72cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x24c730: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x24c730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x24c734: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x24c734u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c738: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x24c738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x24c73c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24c73cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c740: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x24c740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x24c744: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x24c744u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c748: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x24c748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x24c74c: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x24c74cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c750: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x24c750u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x24c754: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x24c754u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c758: 0xc1b8c5c  jal         func_6E3170
    ctx->pc = 0x24C758u;
    SET_GPR_U32(ctx, 31, 0x24C760u);
    ctx->pc = 0x24C75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C758u;
    // 0x24c75c: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3170u, 0x24C758u, 0x24C760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C760u;
label_24c760:
    // 0x24c760: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x24c760u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c764: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x24C764u;
    SET_GPR_U32(ctx, 31, 0x24C76Cu);
    ctx->pc = 0x24C768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C764u;
    // 0x24c768: 0x24040036  addiu       $a0, $zero, 0x36 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x24C764u, 0x24C76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C76Cu;
label_24c76c:
    // 0x24c76c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24c76cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24c770: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x24C770u;
    {
        const bool branch_taken_0x24c770 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x24C774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C770u;
        // 0x24c774: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c770) {
            ctx->pc = 0x24C79Cu;
            goto label_24c79c;
        }
    }
    ctx->pc = 0x24C778u;
    // 0x24c778: 0xc073b2e  jal         func_1CECB8
    ctx->pc = 0x24C778u;
    SET_GPR_U32(ctx, 31, 0x24C780u);
    ctx->pc = 0x24C77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C778u;
    // 0x24c77c: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CECB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CECB8u, 0x24C778u, 0x24C780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C780u;
label_24c780:
    // 0x24c780: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x24c780u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24c784: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x24c784u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c788: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x24c788u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c78c: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x24C78Cu;
    SET_GPR_U32(ctx, 31, 0x24C794u);
    ctx->pc = 0x24C790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C78Cu;
    // 0x24c790: 0x912023  subu        $a0, $a0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x24C78Cu, 0x24C794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C794u;
label_24c794:
    // 0x24c794: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x24C794u;
    {
        const bool branch_taken_0x24c794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24c794) {
            ctx->pc = 0x24C7B0u;
            goto label_24c7b0;
        }
    }
    ctx->pc = 0x24C79Cu;
label_24c79c:
    // 0x24c79c: 0x2446bca0  addiu       $a2, $v0, -0x4360
    ctx->pc = 0x24c79cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950048));
    // 0x24c7a0: 0x88c30003  lwl         $v1, 0x3($a2)
    ctx->pc = 0x24c7a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x24c7a4: 0x98c30000  lwr         $v1, 0x0($a2)
    ctx->pc = 0x24c7a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x24c7a8: 0xaa030003  swl         $v1, 0x3($s0)
    ctx->pc = 0x24c7a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x24c7ac: 0xba030000  swr         $v1, 0x0($s0)
    ctx->pc = 0x24c7acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_24c7b0:
    // 0x24c7b0: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x24C7B0u;
    SET_GPR_U32(ctx, 31, 0x24C7B8u);
    ctx->pc = 0x24C7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C7B0u;
    // 0x24c7b4: 0x2404007a  addiu       $a0, $zero, 0x7A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x24C7B0u, 0x24C7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C7B8u;
label_24c7b8:
    // 0x24c7b8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24c7b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24c7bc: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x24C7BCu;
    {
        const bool branch_taken_0x24c7bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x24C7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C7BCu;
        // 0x24c7c0: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c7bc) {
            ctx->pc = 0x24C7ECu;
            goto label_24c7ec;
        }
    }
    ctx->pc = 0x24C7C4u;
    // 0x24c7c4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x24c7c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c7c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24c7c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c7cc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x24c7ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c7d0: 0xc1b72d8  jal         func_6DCB60
    ctx->pc = 0x24C7D0u;
    SET_GPR_U32(ctx, 31, 0x24C7D8u);
    ctx->pc = 0x24C7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C7D0u;
    // 0x24c7d4: 0x24070008  addiu       $a3, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCB60u, 0x24C7D0u, 0x24C7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C7D8u;
label_24c7d8:
    // 0x24c7d8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x24c7d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c7dc: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x24C7DCu;
    SET_GPR_U32(ctx, 31, 0x24C7E4u);
    ctx->pc = 0x24C7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C7DCu;
    // 0x24c7e0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x24C7DCu, 0x24C7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C7E4u;
label_24c7e4:
    // 0x24c7e4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x24C7E4u;
    {
        const bool branch_taken_0x24c7e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C7E4u;
        // 0x24c7e8: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c7e4) {
            ctx->pc = 0x24C804u;
            goto label_24c804;
        }
    }
    ctx->pc = 0x24C7ECu;
label_24c7ec:
    // 0x24c7ec: 0x2446bca0  addiu       $a2, $v0, -0x4360
    ctx->pc = 0x24c7ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950048));
    // 0x24c7f0: 0x88c30003  lwl         $v1, 0x3($a2)
    ctx->pc = 0x24c7f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x24c7f4: 0x98c30000  lwr         $v1, 0x0($a2)
    ctx->pc = 0x24c7f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x24c7f8: 0xaa830003  swl         $v1, 0x3($s4)
    ctx->pc = 0x24c7f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x24c7fc: 0xba830000  swr         $v1, 0x0($s4)
    ctx->pc = 0x24c7fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x24c800: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x24c800u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_24c804:
    // 0x24c804: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x24c804u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x24c808: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x24c808u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x24c80c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x24c80cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24c810: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x24c810u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24c814: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x24c814u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24c818: 0x3e00008  jr          $ra
    ctx->pc = 0x24C818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24C81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C818u;
        // 0x24c81c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24C818u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24C820u;
}
