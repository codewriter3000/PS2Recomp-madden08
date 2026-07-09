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

// Function: sub_00297388
// Address: 0x297388 - 0x2974c8
void sub_00297388_0x297388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00297388_0x297388");
#endif

    switch (ctx->pc) {
        case 0x2973e8u: goto label_2973e8;
        case 0x297400u: goto label_297400;
        case 0x297420u: goto label_297420;
        case 0x297434u: goto label_297434;
        case 0x297464u: goto label_297464;
        case 0x297484u: goto label_297484;
        case 0x2974b0u: goto label_2974b0;
        default: break;
    }

    ctx->pc = 0x297388u;

    // 0x297388: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x297388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x29738c: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x29738cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x297390: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x297390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x297394: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x297394u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x297398: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x297398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x29739c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x29739cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2973a0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2973a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2973a4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2973a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2973a8: 0x244996c0  addiu       $t1, $v0, -0x6940
    ctx->pc = 0x2973a8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940352));
    // 0x2973ac: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x2973acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x2973b0: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x2973b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x2973b4: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x2973b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x2973b8: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x2973b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x2973bc: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x2973bcu;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x1696CCu));
    // 0x2973c0: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x2973c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2973c4: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x2973c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2973c8: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x2973c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2973cc: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x2973ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2973d0: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x2973d0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x2973d4: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x2973d4u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x1696CDu));
    // 0x2973d8: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x2973d8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x2973dc: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x2973dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x2973e0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2973E0u;
    SET_GPR_U32(ctx, 31, 0x2973E8u);
    ctx->pc = 0x2973E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2973E0u;
    // 0x2973e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2973E0u, 0x2973E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2973E8u;
label_2973e8:
    // 0x2973e8: 0x9782fbb6  lhu         $v0, -0x44A($gp)
    ctx->pc = 0x2973e8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294966198)));
    // 0x2973ec: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x2973ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2973f0: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x2973F0u;
    {
        const bool branch_taken_0x2973f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2973F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2973F0u;
        // 0x2973f4: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2973f0) {
            ctx->pc = 0x29749Cu;
            goto label_29749c;
        }
    }
    ctx->pc = 0x2973F8u;
    // 0x2973f8: 0xc0a61bc  jal         func_2986F0
    ctx->pc = 0x2973F8u;
    SET_GPR_U32(ctx, 31, 0x297400u);
    ctx->pc = 0x2973FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2973F8u;
    // 0x2973fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2986F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2986F0u, 0x2973F8u, 0x297400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297400u;
label_297400:
    // 0x297400: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x297400u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x297404: 0x8cc62f00  lw          $a2, 0x2F00($a2)
    ctx->pc = 0x297404u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x912F00u));
    // 0x297408: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x297408u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29740c: 0x24a59820  addiu       $a1, $a1, -0x67E0
    ctx->pc = 0x29740cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940704));
    // 0x297410: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x297410u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297414: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x297414u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297418: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x297418u;
    SET_GPR_U32(ctx, 31, 0x297420u);
    ctx->pc = 0x29741Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297418u;
    // 0x29741c: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x297418u, 0x297420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297420u;
label_297420:
    // 0x297420: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x297420u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x297424: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x297424u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297428: 0x24a59860  addiu       $a1, $a1, -0x67A0
    ctx->pc = 0x297428u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940768));
    // 0x29742c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29742Cu;
    SET_GPR_U32(ctx, 31, 0x297434u);
    ctx->pc = 0x297430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29742Cu;
    // 0x297430: 0x27a60024  addiu       $a2, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29742Cu, 0x297434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297434u;
label_297434:
    // 0x297434: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x297434u;
    {
        const bool branch_taken_0x297434 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x297438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297434u;
        // 0x297438: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297434) {
            ctx->pc = 0x297490u;
            goto label_297490;
        }
    }
    ctx->pc = 0x29743Cu;
    // 0x29743c: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x29743cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x297440: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x297440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x297444: 0x10e20011  beq         $a3, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x297444u;
    {
        const bool branch_taken_0x297444 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x297448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297444u;
        // 0x297448: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297444) {
            ctx->pc = 0x29748Cu;
            goto label_29748c;
        }
    }
    ctx->pc = 0x29744Cu;
    // 0x29744c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x29744Cu;
    {
        const bool branch_taken_0x29744c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x297450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29744Cu;
        // 0x297450: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29744c) {
            ctx->pc = 0x29748Cu;
            goto label_29748c;
        }
    }
    ctx->pc = 0x297454u;
    // 0x297454: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x297454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297458: 0x24a59888  addiu       $a1, $a1, -0x6778
    ctx->pc = 0x297458u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940808));
    // 0x29745c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29745Cu;
    SET_GPR_U32(ctx, 31, 0x297464u);
    ctx->pc = 0x297460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29745Cu;
    // 0x297460: 0x27a60028  addiu       $a2, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29745Cu, 0x297464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297464u;
label_297464:
    // 0x297464: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x297464u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x297468: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x297468u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x29746c: 0x24425fb0  addiu       $v0, $v0, 0x5FB0
    ctx->pc = 0x29746cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24496));
    // 0x297470: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x297470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297474: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x297474u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x297478: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x297478u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x29747c: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x29747Cu;
    SET_GPR_U32(ctx, 31, 0x297484u);
    ctx->pc = 0x297480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29747Cu;
    // 0x297480: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x29747Cu, 0x297484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297484u;
label_297484:
    // 0x297484: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x297484u;
    {
        const bool branch_taken_0x297484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x297488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297484u;
        // 0x297488: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297484) {
            ctx->pc = 0x2974A8u;
            goto label_2974a8;
        }
    }
    ctx->pc = 0x29748Cu;
label_29748c:
    // 0x29748c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x29748cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_297490:
    // 0x297490: 0x8c43d338  lw          $v1, -0x2CC8($v0)
    ctx->pc = 0x297490u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955832)));
    // 0x297494: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x297494u;
    {
        const bool branch_taken_0x297494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x297498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297494u;
        // 0x297498: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297494) {
            ctx->pc = 0x2974A4u;
            goto label_2974a4;
        }
    }
    ctx->pc = 0x29749Cu;
label_29749c:
    // 0x29749c: 0x9443d330  lhu         $v1, -0x2CD0($v0)
    ctx->pc = 0x29749cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294955824)));
    // 0x2974a0: 0xa7a30000  sh          $v1, 0x0($sp)
    ctx->pc = 0x2974a0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 3));
label_2974a4:
    // 0x2974a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2974a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2974a8:
    // 0x2974a8: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x2974A8u;
    SET_GPR_U32(ctx, 31, 0x2974B0u);
    ctx->pc = 0x2974ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2974A8u;
    // 0x2974ac: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x2974A8u, 0x2974B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2974B0u;
label_2974b0:
    // 0x2974b0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2974b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2974b4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2974b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2974b8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2974b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2974bc: 0x3e00008  jr          $ra
    ctx->pc = 0x2974BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2974C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2974BCu;
        // 0x2974c0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2974BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2974C4u;
    // 0x2974c4: 0x0  nop
    ctx->pc = 0x2974c4u;
    // NOP
}
