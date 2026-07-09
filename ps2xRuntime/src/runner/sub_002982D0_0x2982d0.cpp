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

// Function: sub_002982D0
// Address: 0x2982d0 - 0x2983f8
void sub_002982D0_0x2982d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002982D0_0x2982d0");
#endif

    switch (ctx->pc) {
        case 0x298330u: goto label_298330;
        case 0x298348u: goto label_298348;
        case 0x298368u: goto label_298368;
        case 0x298384u: goto label_298384;
        case 0x2983a0u: goto label_2983a0;
        case 0x2983d4u: goto label_2983d4;
        case 0x2983e0u: goto label_2983e0;
        default: break;
    }

    ctx->pc = 0x2982d0u;

    // 0x2982d0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2982d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2982d4: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2982d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2982d8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2982d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2982dc: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x2982dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x2982e0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2982e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2982e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2982e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2982e8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2982e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2982ec: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2982ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2982f0: 0x244996c0  addiu       $t1, $v0, -0x6940
    ctx->pc = 0x2982f0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940352));
    // 0x2982f4: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x2982f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x2982f8: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x2982f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x2982fc: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x2982fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x298300: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x298300u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x298304: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x298304u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x1696CCu));
    // 0x298308: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x298308u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29830c: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x29830cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x298310: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x298310u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x298314: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x298314u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x298318: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x298318u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x29831c: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x29831cu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x1696CDu));
    // 0x298320: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x298320u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x298324: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x298324u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x298328: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x298328u;
    SET_GPR_U32(ctx, 31, 0x298330u);
    ctx->pc = 0x29832Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x298328u;
    // 0x29832c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x298328u, 0x298330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x298330u;
label_298330:
    // 0x298330: 0x9782fbb6  lhu         $v0, -0x44A($gp)
    ctx->pc = 0x298330u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294966198)));
    // 0x298334: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x298334u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x298338: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x298338u;
    {
        const bool branch_taken_0x298338 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29833Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298338u;
        // 0x29833c: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298338) {
            ctx->pc = 0x2983C4u;
            goto label_2983c4;
        }
    }
    ctx->pc = 0x298340u;
    // 0x298340: 0xc0a61bc  jal         func_2986F0
    ctx->pc = 0x298340u;
    SET_GPR_U32(ctx, 31, 0x298348u);
    ctx->pc = 0x298344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x298340u;
    // 0x298344: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2986F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2986F0u, 0x298340u, 0x298348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x298348u;
label_298348:
    // 0x298348: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x298348u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x29834c: 0x8cc62f00  lw          $a2, 0x2F00($a2)
    ctx->pc = 0x29834cu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x912F00u));
    // 0x298350: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x298350u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x298354: 0x24a59c50  addiu       $a1, $a1, -0x63B0
    ctx->pc = 0x298354u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941776));
    // 0x298358: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x298358u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29835c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29835cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x298360: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x298360u;
    SET_GPR_U32(ctx, 31, 0x298368u);
    ctx->pc = 0x298364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x298360u;
    // 0x298364: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x298360u, 0x298368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x298368u;
label_298368:
    // 0x298368: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x298368u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x29836c: 0x4c10007  bgez        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x29836Cu;
    {
        const bool branch_taken_0x29836c = (GPR_S32(ctx, 6) >= 0);
        ctx->pc = 0x298370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29836Cu;
        // 0x298370: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29836c) {
            ctx->pc = 0x29838Cu;
            goto label_29838c;
        }
    }
    ctx->pc = 0x298374u;
    // 0x298374: 0x63023  negu        $a2, $a2
    ctx->pc = 0x298374u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 6)));
    // 0x298378: 0x24a5d358  addiu       $a1, $a1, -0x2CA8
    ctx->pc = 0x298378u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955864));
    // 0x29837c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x29837Cu;
    SET_GPR_U32(ctx, 31, 0x298384u);
    ctx->pc = 0x298380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29837Cu;
    // 0x298380: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x29837Cu, 0x298384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x298384u;
label_298384:
    // 0x298384: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x298384u;
    {
        const bool branch_taken_0x298384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x298388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298384u;
        // 0x298388: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x298384) {
            ctx->pc = 0x2983D8u;
            goto label_2983d8;
        }
    }
    ctx->pc = 0x29838Cu;
label_29838c:
    // 0x29838c: 0x18c00006  blez        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x29838Cu;
    {
        const bool branch_taken_0x29838c = (GPR_S32(ctx, 6) <= 0);
        ctx->pc = 0x298390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29838Cu;
        // 0x298390: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29838c) {
            ctx->pc = 0x2983A8u;
            goto label_2983a8;
        }
    }
    ctx->pc = 0x298394u;
    // 0x298394: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x298394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x298398: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x298398u;
    SET_GPR_U32(ctx, 31, 0x2983A0u);
    ctx->pc = 0x29839Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x298398u;
    // 0x29839c: 0x24a5d360  addiu       $a1, $a1, -0x2CA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x298398u, 0x2983A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2983A0u;
label_2983a0:
    // 0x2983a0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2983A0u;
    {
        const bool branch_taken_0x2983a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2983A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2983A0u;
        // 0x2983a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2983a0) {
            ctx->pc = 0x2983D8u;
            goto label_2983d8;
        }
    }
    ctx->pc = 0x2983A8u;
label_2983a8:
    // 0x2983a8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2983a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2983ac: 0x2443d368  addiu       $v1, $v0, -0x2C98
    ctx->pc = 0x2983acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955880));
    // 0x2983b0: 0x8c44d368  lw          $a0, -0x2C98($v0)
    ctx->pc = 0x2983b0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90D368u));
    // 0x2983b4: 0x90650004  lbu         $a1, 0x4($v1)
    ctx->pc = 0x2983b4u;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x90D36Cu));
    // 0x2983b8: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x2983b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x2983bc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2983BCu;
    {
        const bool branch_taken_0x2983bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2983C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2983BCu;
        // 0x2983c0: 0xa3a50004  sb          $a1, 0x4($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2983bc) {
            ctx->pc = 0x2983D4u;
            goto label_2983d4;
        }
    }
    ctx->pc = 0x2983C4u;
label_2983c4:
    // 0x2983c4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2983c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2983c8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2983c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2983cc: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2983CCu;
    SET_GPR_U32(ctx, 31, 0x2983D4u);
    ctx->pc = 0x2983D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2983CCu;
    // 0x2983d0: 0x24a5d330  addiu       $a1, $a1, -0x2CD0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2983CCu, 0x2983D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2983D4u;
label_2983d4:
    // 0x2983d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2983d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2983d8:
    // 0x2983d8: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x2983D8u;
    SET_GPR_U32(ctx, 31, 0x2983E0u);
    ctx->pc = 0x2983DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2983D8u;
    // 0x2983dc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x2983D8u, 0x2983E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2983E0u;
label_2983e0:
    // 0x2983e0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2983e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2983e4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2983e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2983e8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2983e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2983ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2983ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2983F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2983ECu;
        // 0x2983f0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2983ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2983F4u;
    // 0x2983f4: 0x0  nop
    ctx->pc = 0x2983f4u;
    // NOP
}
