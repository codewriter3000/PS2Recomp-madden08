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

// Function: sub_0083B960
// Address: 0x83b960 - 0x83ba10
void sub_0083B960_0x83b960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0083B960_0x83b960");
#endif

    switch (ctx->pc) {
        case 0x83b9a4u: goto label_83b9a4;
        case 0x83b9bcu: goto label_83b9bc;
        case 0x83b9dcu: goto label_83b9dc;
        case 0x83b9e4u: goto label_83b9e4;
        case 0x83b9f4u: goto label_83b9f4;
        default: break;
    }

    ctx->pc = 0x83b960u;

    // 0x83b960: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x83b960u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x83b964: 0x3e00008  jr          $ra
    ctx->pc = 0x83B964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83B968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B964u;
        // 0x83b968: 0x2442c550  addiu       $v0, $v0, -0x3AB0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83B964u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83B96Cu;
    // 0x83b96c: 0x0  nop
    ctx->pc = 0x83b96cu;
    // NOP
    // 0x83b970: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x83b970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x83b974: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x83b974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x83b978: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x83b978u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x83b97c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x83b97cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83b980: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x83b980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x83b984: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x83b984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x83b988: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x83b988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x83b98c: 0x8ba20013  lwl         $v0, 0x13($sp)
    ctx->pc = 0x83b98cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x83b990: 0x9ba20010  lwr         $v0, 0x10($sp)
    ctx->pc = 0x83b990u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x83b994: 0xaba20003  swl         $v0, 0x3($sp)
    ctx->pc = 0x83b994u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x83b998: 0xbba20000  swr         $v0, 0x0($sp)
    ctx->pc = 0x83b998u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x83b99c: 0xc1e84de  jal         func_7A1378
    ctx->pc = 0x83B99Cu;
    SET_GPR_U32(ctx, 31, 0x83B9A4u);
    ctx->pc = 0x83B9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83B99Cu;
    // 0x83b9a0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A1378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A1378u, 0x83B99Cu, 0x83B9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83B9A4u;
label_83b9a4:
    // 0x83b9a4: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x83B9A4u;
    {
        const bool branch_taken_0x83b9a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83B9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B9A4u;
        // 0x83b9a8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83b9a4) {
            ctx->pc = 0x83B9F8u;
            goto label_83b9f8;
        }
    }
    ctx->pc = 0x83B9ACu;
    // 0x83b9ac: 0x8042000b  lb          $v0, 0xB($v0)
    ctx->pc = 0x83b9acu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 11)));
    // 0x83b9b0: 0x28880  sll         $s1, $v0, 2
    ctx->pc = 0x83b9b0u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x83b9b4: 0xc1e88d2  jal         func_7A2348
    ctx->pc = 0x83B9B4u;
    SET_GPR_U32(ctx, 31, 0x83B9BCu);
    ctx->pc = 0x83B9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83B9B4u;
    // 0x83b9b8: 0x26240004  addiu       $a0, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A2348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A2348u, 0x83B9B4u, 0x83B9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83B9BCu;
label_83b9bc:
    // 0x83b9bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x83b9bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83b9c0: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x83B9C0u;
    {
        const bool branch_taken_0x83b9c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x83B9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B9C0u;
        // 0x83b9c4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83b9c0) {
            ctx->pc = 0x83B9F4u;
            goto label_83b9f4;
        }
    }
    ctx->pc = 0x83B9C8u;
    // 0x83b9c8: 0x26040004  addiu       $a0, $s0, 0x4
    ctx->pc = 0x83b9c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x83b9cc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x83b9ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83b9d0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x83b9d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83b9d4: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x83B9D4u;
    SET_GPR_U32(ctx, 31, 0x83B9DCu);
    ctx->pc = 0x83B9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83B9D4u;
    // 0x83b9d8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x83B9D4u, 0x83B9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83B9DCu;
label_83b9dc:
    // 0x83b9dc: 0xc1e85dc  jal         func_7A1770
    ctx->pc = 0x83B9DCu;
    SET_GPR_U32(ctx, 31, 0x83B9E4u);
    ctx->pc = 0x83B9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83B9DCu;
    // 0x83b9e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A1770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A1770u, 0x83B9DCu, 0x83B9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83B9E4u;
label_83b9e4:
    // 0x83b9e4: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x83B9E4u;
    {
        const bool branch_taken_0x83b9e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x83b9e4) {
            ctx->pc = 0x83B9E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83B9E4u;
            // 0x83b9e8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83B9F8u;
            goto label_83b9f8;
        }
    }
    ctx->pc = 0x83B9ECu;
    // 0x83b9ec: 0xc1e88de  jal         func_7A2378
    ctx->pc = 0x83B9ECu;
    SET_GPR_U32(ctx, 31, 0x83B9F4u);
    ctx->pc = 0x83B9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83B9ECu;
    // 0x83b9f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A2378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A2378u, 0x83B9ECu, 0x83B9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83B9F4u;
label_83b9f4:
    // 0x83b9f4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x83b9f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_83b9f8:
    // 0x83b9f8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x83b9f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x83b9fc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x83b9fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x83ba00: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x83ba00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x83ba04: 0x3e00008  jr          $ra
    ctx->pc = 0x83BA04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83BA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BA04u;
        // 0x83ba08: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83BA04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83BA0Cu;
    // 0x83ba0c: 0x0  nop
    ctx->pc = 0x83ba0cu;
    // NOP
}
