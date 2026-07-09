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

// Function: FUN_00287818
// Address: 0x287818 - 0x2878d8
void FUN_00287818_0x287818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00287818_0x287818");
#endif

    switch (ctx->pc) {
        case 0x287880u: goto label_287880;
        case 0x287888u: goto label_287888;
        case 0x2878a4u: goto label_2878a4;
        case 0x2878b4u: goto label_2878b4;
        case 0x2878bcu: goto label_2878bc;
        default: break;
    }

    ctx->pc = 0x287818u;

    // 0x287818: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x287818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x28781c: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x28781cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x287820: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x287820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x287824: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x287824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x287828: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x287828u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x28782c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x28782cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x287830: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x287830u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x287834: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x287834u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x287838: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x287838u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28783c: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x28783cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x287840: 0x24494da0  addiu       $t1, $v0, 0x4DA0
    ctx->pc = 0x287840u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 19872));
    // 0x287844: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x287844u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x287848: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x287848u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x28784c: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x28784cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x287850: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x287850u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x287854: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x287854u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x164DACu));
    // 0x287858: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x287858u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x28785c: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x28785cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x287860: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x287860u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x287864: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x287864u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x287868: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x287868u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x28786c: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x28786cu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x164DADu));
    // 0x287870: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x287870u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x287874: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x287874u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x287878: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x287878u;
    SET_GPR_U32(ctx, 31, 0x287880u);
    ctx->pc = 0x28787Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x287878u;
    // 0x28787c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x287878u, 0x287880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x287880u;
label_287880:
    // 0x287880: 0xc0a1df6  jal         func_2877D8
    ctx->pc = 0x287880u;
    SET_GPR_U32(ctx, 31, 0x287888u);
    ctx->pc = 0x287884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x287880u;
    // 0x287884: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2877D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2877D8u, 0x287880u, 0x287888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x287888u;
label_287888:
    // 0x287888: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x287888u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28788c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x28788cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x287890: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x287890u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x287894: 0x24a54db0  addiu       $a1, $a1, 0x4DB0
    ctx->pc = 0x287894u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19888));
    // 0x287898: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x287898u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28789c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28789Cu;
    SET_GPR_U32(ctx, 31, 0x2878A4u);
    ctx->pc = 0x2878A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28789Cu;
    // 0x2878a0: 0xaf82f778  sw          $v0, -0x888($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965112), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28789Cu, 0x2878A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2878A4u;
label_2878a4:
    // 0x2878a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2878a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2878a8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2878a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2878ac: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x2878ACu;
    SET_GPR_U32(ctx, 31, 0x2878B4u);
    ctx->pc = 0x2878B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2878ACu;
    // 0x2878b0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x2878ACu, 0x2878B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2878B4u;
label_2878b4:
    // 0x2878b4: 0xc0a2106  jal         func_288418
    ctx->pc = 0x2878B4u;
    SET_GPR_U32(ctx, 31, 0x2878BCu);
    ctx->pc = 0x288418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x288418u, 0x2878B4u, 0x2878BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2878BCu;
label_2878bc:
    // 0x2878bc: 0x8f82f778  lw          $v0, -0x888($gp)
    ctx->pc = 0x2878bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965112)));
    // 0x2878c0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2878c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2878c4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2878c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2878c8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2878c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2878cc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2878ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2878d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2878D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2878D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2878D0u;
        // 0x2878d4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2878D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2878D8u;
}
