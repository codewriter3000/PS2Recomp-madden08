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

// Function: sub_006B13B8
// Address: 0x6b13b8 - 0x6b1440
void sub_006B13B8_0x6b13b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B13B8_0x6b13b8");
#endif

    switch (ctx->pc) {
        case 0x6b1418u: goto label_6b1418;
        case 0x6b1428u: goto label_6b1428;
        default: break;
    }

    ctx->pc = 0x6b13b8u;

    // 0x6b13b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6b13b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6b13bc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6b13bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6b13c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6b13c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6b13c4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6b13c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6b13c8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6b13c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b13cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6b13ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6b13d0: 0x24479008  addiu       $a3, $v0, -0x6FF8
    ctx->pc = 0x6b13d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938632));
    // 0x6b13d4: 0x88e30003  lwl         $v1, 0x3($a3)
    ctx->pc = 0x6b13d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x6b13d8: 0x98e30000  lwr         $v1, 0x0($a3)
    ctx->pc = 0x6b13d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x6b13dc: 0xaa230003  swl         $v1, 0x3($s1)
    ctx->pc = 0x6b13dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6b13e0: 0xba230000  swr         $v1, 0x0($s1)
    ctx->pc = 0x6b13e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6b13e4: 0x10800010  beqz        $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6B13E4u;
    {
        const bool branch_taken_0x6b13e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B13E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B13E4u;
        // 0x6b13e8: 0xa380b884  sb          $zero, -0x477C($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294948996), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b13e4) {
            ctx->pc = 0x6B1428u;
            goto label_6b1428;
        }
    }
    ctx->pc = 0x6B13ECu;
    // 0x6b13ec: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x6b13ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x6b13f0: 0x8f83b880  lw          $v1, -0x4780($gp)
    ctx->pc = 0x6b13f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948992)));
    // 0x6b13f4: 0xa382b884  sb          $v0, -0x477C($gp)
    ctx->pc = 0x6b13f4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294948996), (uint8_t)GPR_U32(ctx, 2));
    // 0x6b13f8: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x6b13f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x6b13fc: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x6b13fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
    // 0x6b1400: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x6b1400u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6b1404: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6B1404u;
    {
        const bool branch_taken_0x6b1404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B1408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1404u;
        // 0x6b1408: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b1404) {
            ctx->pc = 0x6B1428u;
            goto label_6b1428;
        }
    }
    ctx->pc = 0x6B140Cu;
    // 0x6b140c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x6b140cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6b1410: 0xc1bb7c2  jal         func_6EDF08
    ctx->pc = 0x6B1410u;
    SET_GPR_U32(ctx, 31, 0x6B1418u);
    ctx->pc = 0x6B1414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B1410u;
    // 0x6b1414: 0x8c500004  lw          $s0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDF08u, 0x6B1410u, 0x6B1418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B1418u;
label_6b1418:
    // 0x6b1418: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6b1418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b141c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6b141cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b1420: 0xc1afb3c  jal         func_6BECF0
    ctx->pc = 0x6B1420u;
    SET_GPR_U32(ctx, 31, 0x6B1428u);
    ctx->pc = 0x6B1424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B1420u;
    // 0x6b1424: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BECF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BECF0u, 0x6B1420u, 0x6B1428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B1428u;
label_6b1428:
    // 0x6b1428: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6b1428u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b142c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6b142cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b1430: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b1430u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b1434: 0x3e00008  jr          $ra
    ctx->pc = 0x6B1434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B1438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1434u;
        // 0x6b1438: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B1434u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B143Cu;
    // 0x6b143c: 0x0  nop
    ctx->pc = 0x6b143cu;
    // NOP
}
