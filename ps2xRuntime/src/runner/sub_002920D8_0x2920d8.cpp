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

// Function: sub_002920D8
// Address: 0x2920d8 - 0x292240
void sub_002920D8_0x2920d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002920D8_0x2920d8");
#endif

    switch (ctx->pc) {
        case 0x292140u: goto label_292140;
        case 0x292174u: goto label_292174;
        case 0x29218cu: goto label_29218c;
        case 0x2921f0u: goto label_2921f0;
        case 0x29220cu: goto label_29220c;
        case 0x292218u: goto label_292218;
        default: break;
    }

    ctx->pc = 0x2920d8u;

    // 0x2920d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2920d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2920dc: 0x8f83f90c  lw          $v1, -0x6F4($gp)
    ctx->pc = 0x2920dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965516)));
    // 0x2920e0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2920e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2920e4: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x2920e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2920e8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2920e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2920ec: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2920ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2920f0: 0xc3102b  sltu        $v0, $a2, $v1
    ctx->pc = 0x2920f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x2920f4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2920F4u;
    {
        const bool branch_taken_0x2920f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2920F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2920F4u;
        // 0x2920f8: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2920f4) {
            ctx->pc = 0x29211Cu;
            goto label_29211c;
        }
    }
    ctx->pc = 0x2920FCu;
    // 0x2920fc: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x2920fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x292100: 0x2467d0a0  addiu       $a3, $v1, -0x2F60
    ctx->pc = 0x292100u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955168));
    // 0x292104: 0x88e40003  lwl         $a0, 0x3($a3)
    ctx->pc = 0x292104u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x292108: 0x98e40000  lwr         $a0, 0x0($a3)
    ctx->pc = 0x292108u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x29210c: 0xaa240003  swl         $a0, 0x3($s1)
    ctx->pc = 0x29210cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x292110: 0xba240000  swr         $a0, 0x0($s1)
    ctx->pc = 0x292110u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x292114: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x292114u;
    {
        const bool branch_taken_0x292114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x292118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292114u;
        // 0x292118: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292114) {
            ctx->pc = 0x292228u;
            goto label_292228;
        }
    }
    ctx->pc = 0x29211Cu;
label_29211c:
    // 0x29211c: 0x8f82f910  lw          $v0, -0x6F0($gp)
    ctx->pc = 0x29211cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965520)));
    // 0x292120: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x292120u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x292124: 0xc4182b  sltu        $v1, $a2, $a0
    ctx->pc = 0x292124u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x292128: 0x50600009  beql        $v1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x292128u;
    {
        const bool branch_taken_0x292128 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x292128) {
            ctx->pc = 0x29212Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x292128u;
            // 0x29212c: 0x8f82f914  lw          $v0, -0x6EC($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965524)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x292150u;
            goto label_292150;
        }
    }
    ctx->pc = 0x292130u;
    // 0x292130: 0x9784f90c  lhu         $a0, -0x6F4($gp)
    ctx->pc = 0x292130u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965516)));
    // 0x292134: 0xc42023  subu        $a0, $a2, $a0
    ctx->pc = 0x292134u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x292138: 0xc194668  jal         func_6519A0
    ctx->pc = 0x292138u;
    SET_GPR_U32(ctx, 31, 0x292140u);
    ctx->pc = 0x29213Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x292138u;
    // 0x29213c: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6519A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6519A0u, 0x292138u, 0x292140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x292140u;
label_292140:
    // 0x292140: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x292140u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x292144: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x292144u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x292148: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x292148u;
    {
        const bool branch_taken_0x292148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29214Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292148u;
        // 0x29214c: 0x24a573d8  addiu       $a1, $a1, 0x73D8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29656));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292148) {
            ctx->pc = 0x292180u;
            goto label_292180;
        }
    }
    ctx->pc = 0x292150u;
label_292150:
    // 0x292150: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x292150u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x292154: 0xc4182b  sltu        $v1, $a2, $a0
    ctx->pc = 0x292154u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x292158: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x292158u;
    {
        const bool branch_taken_0x292158 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x29215Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292158u;
        // 0x29215c: 0x9782f910  lhu         $v0, -0x6F0($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965520)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292158) {
            ctx->pc = 0x292194u;
            goto label_292194;
        }
    }
    ctx->pc = 0x292160u;
    // 0x292160: 0x9784f90c  lhu         $a0, -0x6F4($gp)
    ctx->pc = 0x292160u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965516)));
    // 0x292164: 0xc42023  subu        $a0, $a2, $a0
    ctx->pc = 0x292164u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x292168: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x292168u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x29216c: 0xc1946c4  jal         func_651B10
    ctx->pc = 0x29216Cu;
    SET_GPR_U32(ctx, 31, 0x292174u);
    ctx->pc = 0x292170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29216Cu;
    // 0x292170: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651B10u, 0x29216Cu, 0x292174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x292174u;
label_292174:
    // 0x292174: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x292174u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x292178: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x292178u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29217c: 0x24a57410  addiu       $a1, $a1, 0x7410
    ctx->pc = 0x29217cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29712));
label_292180:
    // 0x292180: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x292180u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x292184: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x292184u;
    SET_GPR_U32(ctx, 31, 0x29218Cu);
    ctx->pc = 0x292188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x292184u;
    // 0x292188: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x292184u, 0x29218Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29218Cu;
label_29218c:
    // 0x29218c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x29218Cu;
    {
        const bool branch_taken_0x29218c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x292190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29218Cu;
        // 0x292190: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29218c) {
            ctx->pc = 0x292228u;
            goto label_292228;
        }
    }
    ctx->pc = 0x292194u;
label_292194:
    // 0x292194: 0x8f82f91c  lw          $v0, -0x6E4($gp)
    ctx->pc = 0x292194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965532)));
    // 0x292198: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x292198u;
    {
        const bool branch_taken_0x292198 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29219Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292198u;
        // 0x29219c: 0x821021  addu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x292198) {
            ctx->pc = 0x2921C8u;
            goto label_2921c8;
        }
    }
    ctx->pc = 0x2921A0u;
    // 0x2921a0: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x2921a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2921a4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2921A4u;
    {
        const bool branch_taken_0x2921a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2921A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2921A4u;
        // 0x2921a8: 0x3c030091  lui         $v1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2921a4) {
            ctx->pc = 0x2921C8u;
            goto label_2921c8;
        }
    }
    ctx->pc = 0x2921ACu;
    // 0x2921ac: 0x2467d0a8  addiu       $a3, $v1, -0x2F58
    ctx->pc = 0x2921acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955176));
    // 0x2921b0: 0x68e40007  ldl         $a0, 0x7($a3)
    ctx->pc = 0x2921b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x2921b4: 0x6ce40000  ldr         $a0, 0x0($a3)
    ctx->pc = 0x2921b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x2921b8: 0xb2240007  sdl         $a0, 0x7($s1)
    ctx->pc = 0x2921b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2921bc: 0xb6240000  sdr         $a0, 0x0($s1)
    ctx->pc = 0x2921bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2921c0: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2921C0u;
    {
        const bool branch_taken_0x2921c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2921C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2921C0u;
        // 0x2921c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2921c0) {
            ctx->pc = 0x292228u;
            goto label_292228;
        }
    }
    ctx->pc = 0x2921C8u;
label_2921c8:
    // 0x2921c8: 0x9784f90c  lhu         $a0, -0x6F4($gp)
    ctx->pc = 0x2921c8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965516)));
    // 0x2921cc: 0x9783f910  lhu         $v1, -0x6F0($gp)
    ctx->pc = 0x2921ccu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965520)));
    // 0x2921d0: 0xc42023  subu        $a0, $a2, $a0
    ctx->pc = 0x2921d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x2921d4: 0x9785f914  lhu         $a1, -0x6EC($gp)
    ctx->pc = 0x2921d4u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965524)));
    // 0x2921d8: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x2921d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2921dc: 0x9782f91c  lhu         $v0, -0x6E4($gp)
    ctx->pc = 0x2921dcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965532)));
    // 0x2921e0: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x2921e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2921e4: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x2921e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2921e8: 0xc194700  jal         func_651C00
    ctx->pc = 0x2921E8u;
    SET_GPR_U32(ctx, 31, 0x2921F0u);
    ctx->pc = 0x2921ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2921E8u;
    // 0x2921ec: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x2921E8u, 0x2921F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2921F0u;
label_2921f0:
    // 0x2921f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2921f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2921f4: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2921f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2921f8: 0x24a57448  addiu       $a1, $a1, 0x7448
    ctx->pc = 0x2921f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29768));
    // 0x2921fc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2921fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x292200: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x292200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x292204: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x292204u;
    SET_GPR_U32(ctx, 31, 0x29220Cu);
    ctx->pc = 0x292208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x292204u;
    // 0x292208: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x292204u, 0x29220Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29220Cu;
label_29220c:
    // 0x29220c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x29220cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x292210: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x292210u;
    SET_GPR_U32(ctx, 31, 0x292218u);
    ctx->pc = 0x292214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x292210u;
    // 0x292214: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x292210u, 0x292218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x292218u;
label_292218:
    // 0x292218: 0x93a40000  lbu         $a0, 0x0($sp)
    ctx->pc = 0x292218u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x29221c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x29221cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x292220: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x292220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x292224: 0x64100a  movz        $v0, $v1, $a0
    ctx->pc = 0x292224u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
label_292228:
    // 0x292228: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x292228u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x29222c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x29222cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x292230: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x292230u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x292234: 0x3e00008  jr          $ra
    ctx->pc = 0x292234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x292238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x292234u;
        // 0x292238: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x292234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29223Cu;
    // 0x29223c: 0x0  nop
    ctx->pc = 0x29223cu;
    // NOP
}
