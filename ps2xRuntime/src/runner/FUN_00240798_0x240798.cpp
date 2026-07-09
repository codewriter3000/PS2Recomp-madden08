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

// Function: FUN_00240798
// Address: 0x240798 - 0x240890
void FUN_00240798_0x240798(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00240798_0x240798");
#endif

    switch (ctx->pc) {
        case 0x240800u: goto label_240800;
        case 0x240834u: goto label_240834;
        case 0x240868u: goto label_240868;
        case 0x240878u: goto label_240878;
        default: break;
    }

    ctx->pc = 0x240798u;

    // 0x240798: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x240798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x24079c: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x24079cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x2407a0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2407a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2407a4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2407a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2407a8: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x2407a8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2407ac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2407acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2407b0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2407b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2407b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2407b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2407b8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2407b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2407bc: 0x2449d708  addiu       $t1, $v0, -0x28F8
    ctx->pc = 0x2407bcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956808));
    // 0x2407c0: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x2407c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x2407c4: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x2407c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x2407c8: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x2407c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x2407cc: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x2407ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x2407d0: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x2407d0u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x14D714u));
    // 0x2407d4: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x2407d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2407d8: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x2407d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2407dc: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x2407dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2407e0: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x2407e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2407e4: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x2407e4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x2407e8: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x2407e8u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x14D715u));
    // 0x2407ec: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x2407ecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x2407f0: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x2407f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x2407f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2407f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2407f8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2407F8u;
    SET_GPR_U32(ctx, 31, 0x240800u);
    ctx->pc = 0x2407FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2407F8u;
    // 0x2407fc: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2407F8u, 0x240800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240800u;
label_240800:
    // 0x240800: 0x9382e0bc  lbu         $v0, -0x1F44($gp)
    ctx->pc = 0x240800u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294959292)));
    // 0x240804: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x240804u;
    {
        const bool branch_taken_0x240804 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x240808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240804u;
        // 0x240808: 0x2e020011  sltiu       $v0, $s0, 0x11 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x240804) {
            ctx->pc = 0x24083Cu;
            goto label_24083c;
        }
    }
    ctx->pc = 0x24080Cu;
    // 0x24080c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x24080Cu;
    {
        const bool branch_taken_0x24080c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x240810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24080Cu;
        // 0x240810: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24080c) {
            ctx->pc = 0x240868u;
            goto label_240868;
        }
    }
    ctx->pc = 0x240814u;
    // 0x240814: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x240814u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x240818: 0x24424ae0  addiu       $v0, $v0, 0x4AE0
    ctx->pc = 0x240818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19168));
    // 0x24081c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x24081cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x240820: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x240820u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x240824: 0x24a5b838  addiu       $a1, $a1, -0x47C8
    ctx->pc = 0x240824u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948920));
    // 0x240828: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x240828u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x24082c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x24082Cu;
    SET_GPR_U32(ctx, 31, 0x240834u);
    ctx->pc = 0x240830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24082Cu;
    // 0x240830: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x24082Cu, 0x240834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240834u;
label_240834:
    // 0x240834: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x240834u;
    {
        const bool branch_taken_0x240834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x240838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240834u;
        // 0x240838: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240834) {
            ctx->pc = 0x24086Cu;
            goto label_24086c;
        }
    }
    ctx->pc = 0x24083Cu;
label_24083c:
    // 0x24083c: 0x2e020016  sltiu       $v0, $s0, 0x16
    ctx->pc = 0x24083cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
    // 0x240840: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x240840u;
    {
        const bool branch_taken_0x240840 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x240844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240840u;
        // 0x240844: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240840) {
            ctx->pc = 0x240868u;
            goto label_240868;
        }
    }
    ctx->pc = 0x240848u;
    // 0x240848: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x240848u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x24084c: 0x24424a80  addiu       $v0, $v0, 0x4A80
    ctx->pc = 0x24084cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19072));
    // 0x240850: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x240850u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x240854: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x240854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x240858: 0x24a5b838  addiu       $a1, $a1, -0x47C8
    ctx->pc = 0x240858u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948920));
    // 0x24085c: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x24085cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x240860: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x240860u;
    SET_GPR_U32(ctx, 31, 0x240868u);
    ctx->pc = 0x240864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240860u;
    // 0x240864: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x240860u, 0x240868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240868u;
label_240868:
    // 0x240868: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x240868u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_24086c:
    // 0x24086c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x24086cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240870: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x240870u;
    SET_GPR_U32(ctx, 31, 0x240878u);
    ctx->pc = 0x240874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240870u;
    // 0x240874: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x240870u, 0x240878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240878u;
label_240878:
    // 0x240878: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x240878u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24087c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x24087cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x240880: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x240880u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x240884: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x240884u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x240888: 0x3e00008  jr          $ra
    ctx->pc = 0x240888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24088Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240888u;
        // 0x24088c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x240890u;
}
