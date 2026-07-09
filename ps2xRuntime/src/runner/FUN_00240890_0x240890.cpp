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

// Function: FUN_00240890
// Address: 0x240890 - 0x240958
void FUN_00240890_0x240890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00240890_0x240890");
#endif

    switch (ctx->pc) {
        case 0x2408f8u: goto label_2408f8;
        case 0x240910u: goto label_240910;
        case 0x240920u: goto label_240920;
        case 0x240940u: goto label_240940;
        default: break;
    }

    ctx->pc = 0x240890u;

    // 0x240890: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x240890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x240894: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x240894u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x240898: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x240898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x24089c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x24089cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2408a0: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x2408a0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2408a4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2408a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2408a8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2408a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2408ac: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2408acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2408b0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2408b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2408b4: 0x2449c790  addiu       $t1, $v0, -0x3870
    ctx->pc = 0x2408b4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952848));
    // 0x2408b8: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x2408b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x2408bc: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x2408bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x2408c0: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x2408c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x2408c4: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x2408c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x2408c8: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x2408c8u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x14C79Cu));
    // 0x2408cc: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x2408ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2408d0: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x2408d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2408d4: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x2408d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2408d8: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x2408d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2408dc: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x2408dcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x2408e0: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x2408e0u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x14C79Du));
    // 0x2408e4: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x2408e4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x2408e8: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x2408e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x2408ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2408ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2408f0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2408F0u;
    SET_GPR_U32(ctx, 31, 0x2408F8u);
    ctx->pc = 0x2408F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2408F0u;
    // 0x2408f4: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2408F0u, 0x2408F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2408F8u;
label_2408f8:
    // 0x2408f8: 0x9782e0aa  lhu         $v0, -0x1F56($gp)
    ctx->pc = 0x2408f8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294959274)));
    // 0x2408fc: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x2408fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x240900: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x240900u;
    {
        const bool branch_taken_0x240900 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x240904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240900u;
        // 0x240904: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240900) {
            ctx->pc = 0x240928u;
            goto label_240928;
        }
    }
    ctx->pc = 0x240908u;
    // 0x240908: 0xc0902f2  jal         func_240BC8
    ctx->pc = 0x240908u;
    SET_GPR_U32(ctx, 31, 0x240910u);
    ctx->pc = 0x24090Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240908u;
    // 0x24090c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x240BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x240BC8u, 0x240908u, 0x240910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240910u;
label_240910:
    // 0x240910: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x240910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240914: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x240914u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240918: 0xc090574  jal         func_2415D0
    ctx->pc = 0x240918u;
    SET_GPR_U32(ctx, 31, 0x240920u);
    ctx->pc = 0x24091Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240918u;
    // 0x24091c: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2415D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2415D0u, 0x240918u, 0x240920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240920u;
label_240920:
    // 0x240920: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x240920u;
    {
        const bool branch_taken_0x240920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x240924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240920u;
        // 0x240924: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240920) {
            ctx->pc = 0x240934u;
            goto label_240934;
        }
    }
    ctx->pc = 0x240928u;
label_240928:
    // 0x240928: 0x9443b698  lhu         $v1, -0x4968($v0)
    ctx->pc = 0x240928u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294948504)));
    // 0x24092c: 0xa7a30000  sh          $v1, 0x0($sp)
    ctx->pc = 0x24092cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x240930: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x240930u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_240934:
    // 0x240934: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x240934u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240938: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x240938u;
    SET_GPR_U32(ctx, 31, 0x240940u);
    ctx->pc = 0x24093Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240938u;
    // 0x24093c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x240938u, 0x240940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240940u;
label_240940:
    // 0x240940: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x240940u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x240944: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x240944u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x240948: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x240948u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24094c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x24094cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x240950: 0x3e00008  jr          $ra
    ctx->pc = 0x240950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x240954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240950u;
        // 0x240954: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240950u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x240958u;
}
