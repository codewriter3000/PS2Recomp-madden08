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

// Function: sub_002934A0
// Address: 0x2934a0 - 0x293720
void sub_002934A0_0x2934a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002934A0_0x2934a0");
#endif

    switch (ctx->pc) {
        case 0x2934c0u: goto label_2934c0;
        case 0x2934c8u: goto label_2934c8;
        case 0x2934dcu: goto label_2934dc;
        case 0x2934f8u: goto label_2934f8;
        case 0x293560u: goto label_293560;
        case 0x29357cu: goto label_29357c;
        case 0x293588u: goto label_293588;
        case 0x293594u: goto label_293594;
        case 0x2935ecu: goto label_2935ec;
        case 0x2935f8u: goto label_2935f8;
        case 0x293604u: goto label_293604;
        case 0x293630u: goto label_293630;
        case 0x29369cu: goto label_29369c;
        case 0x2936b8u: goto label_2936b8;
        case 0x2936c4u: goto label_2936c4;
        case 0x2936f4u: goto label_2936f4;
        default: break;
    }

    ctx->pc = 0x2934a0u;

    // 0x2934a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2934a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2934a4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2934a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2934a8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2934a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2934ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2934acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2934b0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2934b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2934b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2934b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2934b8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x2934B8u;
    SET_GPR_U32(ctx, 31, 0x2934C0u);
    ctx->pc = 0x2934BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2934B8u;
    // 0x2934bc: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x2934B8u, 0x2934C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2934C0u;
label_2934c0:
    // 0x2934c0: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x2934C0u;
    SET_GPR_U32(ctx, 31, 0x2934C8u);
    ctx->pc = 0x2934C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2934C0u;
    // 0x2934c4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x2934C0u, 0x2934C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2934C8u;
label_2934c8:
    // 0x2934c8: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x2934c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2934cc: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2934CCu;
    {
        const bool branch_taken_0x2934cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2934cc) {
            ctx->pc = 0x2934E8u;
            goto label_2934e8;
        }
    }
    ctx->pc = 0x2934D4u;
    // 0x2934d4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x2934D4u;
    SET_GPR_U32(ctx, 31, 0x2934DCu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x2934D4u, 0x2934DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2934DCu;
label_2934dc:
    // 0x2934dc: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x2934dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2934e0: 0x1443002e  bne         $v0, $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x2934E0u;
    {
        const bool branch_taken_0x2934e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2934E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2934E0u;
        // 0x2934e4: 0x8f83f994  lw          $v1, -0x66C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965652)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2934e0) {
            ctx->pc = 0x29359Cu;
            goto label_29359c;
        }
    }
    ctx->pc = 0x2934E8u;
label_2934e8:
    // 0x2934e8: 0x1600001b  bnez        $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2934E8u;
    {
        const bool branch_taken_0x2934e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2934ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2934E8u;
        // 0x2934ec: 0x2604ffff  addiu       $a0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2934e8) {
            ctx->pc = 0x293558u;
            goto label_293558;
        }
    }
    ctx->pc = 0x2934F0u;
    // 0x2934f0: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x2934F0u;
    SET_GPR_U32(ctx, 31, 0x2934F8u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x2934F0u, 0x2934F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2934F8u;
label_2934f8:
    // 0x2934f8: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x2934f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2934fc: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2934FCu;
    {
        const bool branch_taken_0x2934fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x293500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2934FCu;
        // 0x293500: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2934fc) {
            ctx->pc = 0x293524u;
            goto label_293524;
        }
    }
    ctx->pc = 0x293504u;
    // 0x293504: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x293504u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x293508: 0x2446d128  addiu       $a2, $v0, -0x2ED8
    ctx->pc = 0x293508u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955304));
    // 0x29350c: 0x88c30003  lwl         $v1, 0x3($a2)
    ctx->pc = 0x29350cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x293510: 0x98c30000  lwr         $v1, 0x0($a2)
    ctx->pc = 0x293510u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x293514: 0xaa230003  swl         $v1, 0x3($s1)
    ctx->pc = 0x293514u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x293518: 0xba230000  swr         $v1, 0x0($s1)
    ctx->pc = 0x293518u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x29351c: 0x10000079  b           . + 4 + (0x79 << 2)
    ctx->pc = 0x29351Cu;
    {
        const bool branch_taken_0x29351c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x293520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29351Cu;
        // 0x293520: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29351c) {
            ctx->pc = 0x293704u;
            goto label_293704;
        }
    }
    ctx->pc = 0x293524u;
label_293524:
    // 0x293524: 0x2445d130  addiu       $a1, $v0, -0x2ED0
    ctx->pc = 0x293524u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955312));
    // 0x293528: 0x88a70003  lwl         $a3, 0x3($a1)
    ctx->pc = 0x293528u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x29352c: 0x98a70000  lwr         $a3, 0x0($a1)
    ctx->pc = 0x29352cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x293530: 0x80a30004  lb          $v1, 0x4($a1)
    ctx->pc = 0x293530u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x293534: 0x80a40005  lb          $a0, 0x5($a1)
    ctx->pc = 0x293534u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
    // 0x293538: 0xaa270003  swl         $a3, 0x3($s1)
    ctx->pc = 0x293538u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x29353c: 0xba270000  swr         $a3, 0x0($s1)
    ctx->pc = 0x29353cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x293540: 0xa2230004  sb          $v1, 0x4($s1)
    ctx->pc = 0x293540u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x293544: 0xa2240005  sb          $a0, 0x5($s1)
    ctx->pc = 0x293544u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 4));
    // 0x293548: 0x80a70006  lb          $a3, 0x6($a1)
    ctx->pc = 0x293548u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x29354c: 0xa2270006  sb          $a3, 0x6($s1)
    ctx->pc = 0x29354cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 6), (uint8_t)GPR_U32(ctx, 7));
    // 0x293550: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x293550u;
    {
        const bool branch_taken_0x293550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x293554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293550u;
        // 0x293554: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x293550) {
            ctx->pc = 0x293704u;
            goto label_293704;
        }
    }
    ctx->pc = 0x293558u;
label_293558:
    // 0x293558: 0xc194700  jal         func_651C00
    ctx->pc = 0x293558u;
    SET_GPR_U32(ctx, 31, 0x293560u);
    ctx->pc = 0x29355Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x293558u;
    // 0x29355c: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x293558u, 0x293560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x293560u;
label_293560:
    // 0x293560: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x293560u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x293564: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x293564u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x293568: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x293568u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29356c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x29356cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x293570: 0x24a57a18  addiu       $a1, $a1, 0x7A18
    ctx->pc = 0x293570u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31256));
    // 0x293574: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x293574u;
    SET_GPR_U32(ctx, 31, 0x29357Cu);
    ctx->pc = 0x293578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x293574u;
    // 0x293578: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x293574u, 0x29357Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29357Cu;
label_29357c:
    // 0x29357c: 0x240401ff  addiu       $a0, $zero, 0x1FF
    ctx->pc = 0x29357cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x293580: 0xc1b7cd4  jal         func_6DF350
    ctx->pc = 0x293580u;
    SET_GPR_U32(ctx, 31, 0x293588u);
    ctx->pc = 0x293584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x293580u;
    // 0x293584: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DF350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DF350u, 0x293580u, 0x293588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x293588u;
label_293588:
    // 0x293588: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x293588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29358c: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x29358Cu;
    SET_GPR_U32(ctx, 31, 0x293594u);
    ctx->pc = 0x293590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29358Cu;
    // 0x293590: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x29358Cu, 0x293594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x293594u;
label_293594:
    // 0x293594: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x293594u;
    {
        const bool branch_taken_0x293594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x293598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293594u;
        // 0x293598: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x293594) {
            ctx->pc = 0x293704u;
            goto label_293704;
        }
    }
    ctx->pc = 0x29359Cu;
label_29359c:
    // 0x29359c: 0x203102b  sltu        $v0, $s0, $v1
    ctx->pc = 0x29359cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x2935a0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2935A0u;
    {
        const bool branch_taken_0x2935a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2935A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2935A0u;
        // 0x2935a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2935a0) {
            ctx->pc = 0x2935C8u;
            goto label_2935c8;
        }
    }
    ctx->pc = 0x2935A8u;
    // 0x2935a8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x2935a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x2935ac: 0x2465d138  addiu       $a1, $v1, -0x2EC8
    ctx->pc = 0x2935acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955320));
    // 0x2935b0: 0x88a60003  lwl         $a2, 0x3($a1)
    ctx->pc = 0x2935b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 6) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 6, (int32_t)merged); }
    // 0x2935b4: 0x98a60000  lwr         $a2, 0x0($a1)
    ctx->pc = 0x2935b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 6) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 6) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 6, merged64); }
    // 0x2935b8: 0xaa260003  swl         $a2, 0x3($s1)
    ctx->pc = 0x2935b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2935bc: 0xba260000  swr         $a2, 0x0($s1)
    ctx->pc = 0x2935bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2935c0: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x2935C0u;
    {
        const bool branch_taken_0x2935c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2935C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2935C0u;
        // 0x2935c4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2935c0) {
            ctx->pc = 0x293708u;
            goto label_293708;
        }
    }
    ctx->pc = 0x2935C8u;
label_2935c8:
    // 0x2935c8: 0x8f82f998  lw          $v0, -0x668($gp)
    ctx->pc = 0x2935c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965656)));
    // 0x2935cc: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x2935ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2935d0: 0x204182b  sltu        $v1, $s0, $a0
    ctx->pc = 0x2935d0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x2935d4: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x2935D4u;
    {
        const bool branch_taken_0x2935d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2935D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2935D4u;
        // 0x2935d8: 0x8f82f99c  lw          $v0, -0x664($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965660)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2935d4) {
            ctx->pc = 0x29360Cu;
            goto label_29360c;
        }
    }
    ctx->pc = 0x2935DCu;
    // 0x2935dc: 0x9784f994  lhu         $a0, -0x66C($gp)
    ctx->pc = 0x2935dcu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965652)));
    // 0x2935e0: 0x2042023  subu        $a0, $s0, $a0
    ctx->pc = 0x2935e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x2935e4: 0xc194668  jal         func_6519A0
    ctx->pc = 0x2935E4u;
    SET_GPR_U32(ctx, 31, 0x2935ECu);
    ctx->pc = 0x2935E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2935E4u;
    // 0x2935e8: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6519A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6519A0u, 0x2935E4u, 0x2935ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2935ECu;
label_2935ec:
    // 0x2935ec: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2935ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2935f0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2935f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2935f4: 0x24a57a50  addiu       $a1, $a1, 0x7A50
    ctx->pc = 0x2935f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31312));
label_2935f8:
    // 0x2935f8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2935f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2935fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2935FCu;
    SET_GPR_U32(ctx, 31, 0x293604u);
    ctx->pc = 0x293600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2935FCu;
    // 0x293600: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2935FCu, 0x293604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x293604u;
label_293604:
    // 0x293604: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x293604u;
    {
        const bool branch_taken_0x293604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x293608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293604u;
        // 0x293608: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x293604) {
            ctx->pc = 0x293704u;
            goto label_293704;
        }
    }
    ctx->pc = 0x29360Cu;
label_29360c:
    // 0x29360c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x29360cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x293610: 0x204182b  sltu        $v1, $s0, $a0
    ctx->pc = 0x293610u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x293614: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x293614u;
    {
        const bool branch_taken_0x293614 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x293618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293614u;
        // 0x293618: 0x9782f998  lhu         $v0, -0x668($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965656)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x293614) {
            ctx->pc = 0x293640u;
            goto label_293640;
        }
    }
    ctx->pc = 0x29361Cu;
    // 0x29361c: 0x9784f994  lhu         $a0, -0x66C($gp)
    ctx->pc = 0x29361cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965652)));
    // 0x293620: 0x2042023  subu        $a0, $s0, $a0
    ctx->pc = 0x293620u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x293624: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x293624u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x293628: 0xc1946c4  jal         func_651B10
    ctx->pc = 0x293628u;
    SET_GPR_U32(ctx, 31, 0x293630u);
    ctx->pc = 0x29362Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x293628u;
    // 0x29362c: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651B10u, 0x293628u, 0x293630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x293630u;
label_293630:
    // 0x293630: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x293630u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x293634: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x293634u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x293638: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x293638u;
    {
        const bool branch_taken_0x293638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29363Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293638u;
        // 0x29363c: 0x24a57a88  addiu       $a1, $a1, 0x7A88 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31368));
        ctx->in_delay_slot = false;
        if (branch_taken_0x293638) {
            ctx->pc = 0x2935F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2935f8;
        }
    }
    ctx->pc = 0x293640u;
label_293640:
    // 0x293640: 0x8f82f9a4  lw          $v0, -0x65C($gp)
    ctx->pc = 0x293640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965668)));
    // 0x293644: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x293644u;
    {
        const bool branch_taken_0x293644 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x293648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293644u;
        // 0x293648: 0x821021  addu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x293644) {
            ctx->pc = 0x293674u;
            goto label_293674;
        }
    }
    ctx->pc = 0x29364Cu;
    // 0x29364c: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x29364cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x293650: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x293650u;
    {
        const bool branch_taken_0x293650 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x293654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293650u;
        // 0x293654: 0x3c030091  lui         $v1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x293650) {
            ctx->pc = 0x293674u;
            goto label_293674;
        }
    }
    ctx->pc = 0x293658u;
    // 0x293658: 0x2465d140  addiu       $a1, $v1, -0x2EC0
    ctx->pc = 0x293658u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955328));
    // 0x29365c: 0x68a60007  ldl         $a2, 0x7($a1)
    ctx->pc = 0x29365cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x293660: 0x6ca60000  ldr         $a2, 0x0($a1)
    ctx->pc = 0x293660u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x293664: 0xb2260007  sdl         $a2, 0x7($s1)
    ctx->pc = 0x293664u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x293668: 0xb6260000  sdr         $a2, 0x0($s1)
    ctx->pc = 0x293668u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29366c: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x29366Cu;
    {
        const bool branch_taken_0x29366c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x293670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29366Cu;
        // 0x293670: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29366c) {
            ctx->pc = 0x293704u;
            goto label_293704;
        }
    }
    ctx->pc = 0x293674u;
label_293674:
    // 0x293674: 0x9784f994  lhu         $a0, -0x66C($gp)
    ctx->pc = 0x293674u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965652)));
    // 0x293678: 0x9783f998  lhu         $v1, -0x668($gp)
    ctx->pc = 0x293678u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965656)));
    // 0x29367c: 0x2042023  subu        $a0, $s0, $a0
    ctx->pc = 0x29367cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x293680: 0x9785f99c  lhu         $a1, -0x664($gp)
    ctx->pc = 0x293680u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965660)));
    // 0x293684: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x293684u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x293688: 0x9782f9a4  lhu         $v0, -0x65C($gp)
    ctx->pc = 0x293688u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965668)));
    // 0x29368c: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x29368cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x293690: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x293690u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x293694: 0xc194700  jal         func_651C00
    ctx->pc = 0x293694u;
    SET_GPR_U32(ctx, 31, 0x29369Cu);
    ctx->pc = 0x293698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x293694u;
    // 0x293698: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x293694u, 0x29369Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29369Cu;
label_29369c:
    // 0x29369c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x29369cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2936a0: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2936a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2936a4: 0x24a57a18  addiu       $a1, $a1, 0x7A18
    ctx->pc = 0x2936a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31256));
    // 0x2936a8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2936a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2936ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2936acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2936b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2936B0u;
    SET_GPR_U32(ctx, 31, 0x2936B8u);
    ctx->pc = 0x2936B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2936B0u;
    // 0x2936b4: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2936B0u, 0x2936B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2936B8u;
label_2936b8:
    // 0x2936b8: 0x240401ff  addiu       $a0, $zero, 0x1FF
    ctx->pc = 0x2936b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x2936bc: 0xc1b7cd4  jal         func_6DF350
    ctx->pc = 0x2936BCu;
    SET_GPR_U32(ctx, 31, 0x2936C4u);
    ctx->pc = 0x2936C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2936BCu;
    // 0x2936c0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DF350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DF350u, 0x2936BCu, 0x2936C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2936C4u;
label_2936c4:
    // 0x2936c4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2936c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2936c8: 0x12430008  beq         $s2, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2936C8u;
    {
        const bool branch_taken_0x2936c8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        ctx->pc = 0x2936CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2936C8u;
        // 0x2936cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2936c8) {
            ctx->pc = 0x2936ECu;
            goto label_2936ec;
        }
    }
    ctx->pc = 0x2936D0u;
    // 0x2936d0: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x2936d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2936d4: 0x12420005  beq         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2936D4u;
    {
        const bool branch_taken_0x2936d4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x2936d4) {
            ctx->pc = 0x2936ECu;
            goto label_2936ec;
        }
    }
    ctx->pc = 0x2936DCu;
    // 0x2936dc: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x2936dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x2936e0: 0x56420008  bnel        $s2, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2936E0u;
    {
        const bool branch_taken_0x2936e0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x2936e0) {
            ctx->pc = 0x2936E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2936E0u;
            // 0x2936e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x293704u;
            goto label_293704;
        }
    }
    ctx->pc = 0x2936E8u;
    // 0x2936e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2936e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2936ec:
    // 0x2936ec: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x2936ECu;
    SET_GPR_U32(ctx, 31, 0x2936F4u);
    ctx->pc = 0x2936F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2936ECu;
    // 0x2936f0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x2936ECu, 0x2936F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2936F4u;
label_2936f4:
    // 0x2936f4: 0x93a40000  lbu         $a0, 0x0($sp)
    ctx->pc = 0x2936f4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2936f8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2936f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2936fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2936fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x293700: 0x64100a  movz        $v0, $v1, $a0
    ctx->pc = 0x293700u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
label_293704:
    // 0x293704: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x293704u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_293708:
    // 0x293708: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x293708u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x29370c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x29370cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x293710: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x293710u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x293714: 0x3e00008  jr          $ra
    ctx->pc = 0x293714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x293718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293714u;
        // 0x293718: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x293714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29371Cu;
    // 0x29371c: 0x0  nop
    ctx->pc = 0x29371cu;
    // NOP
}
