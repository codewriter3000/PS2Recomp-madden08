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

// Function: sub_006CC290
// Address: 0x6cc290 - 0x6cc4e8
void sub_006CC290_0x6cc290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006CC290_0x6cc290");
#endif

    switch (ctx->pc) {
        case 0x6cc308u: goto label_6cc308;
        case 0x6cc320u: goto label_6cc320;
        case 0x6cc334u: goto label_6cc334;
        case 0x6cc350u: goto label_6cc350;
        case 0x6cc358u: goto label_6cc358;
        case 0x6cc368u: goto label_6cc368;
        case 0x6cc384u: goto label_6cc384;
        case 0x6cc38cu: goto label_6cc38c;
        case 0x6cc3a0u: goto label_6cc3a0;
        case 0x6cc3b0u: goto label_6cc3b0;
        case 0x6cc3b8u: goto label_6cc3b8;
        case 0x6cc3d8u: goto label_6cc3d8;
        case 0x6cc3e0u: goto label_6cc3e0;
        case 0x6cc3f0u: goto label_6cc3f0;
        case 0x6cc3f8u: goto label_6cc3f8;
        case 0x6cc458u: goto label_6cc458;
        case 0x6cc470u: goto label_6cc470;
        case 0x6cc478u: goto label_6cc478;
        case 0x6cc488u: goto label_6cc488;
        case 0x6cc49cu: goto label_6cc49c;
        default: break;
    }

    ctx->pc = 0x6cc290u;

    // 0x6cc290: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x6cc290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x6cc294: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6cc294u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6cc298: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x6cc298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x6cc29c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x6cc29cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x6cc2a0: 0x3091ffff  andi        $s1, $a0, 0xFFFF
    ctx->pc = 0x6cc2a0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6cc2a4: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x6cc2a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x6cc2a8: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x6cc2a8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cc2ac: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x6cc2acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x6cc2b0: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x6cc2b0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cc2b4: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x6cc2b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x6cc2b8: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x6cc2b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x6cc2bc: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x6cc2bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x6cc2c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6cc2c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cc2c4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x6cc2c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x6cc2c8: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x6cc2c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6cc2cc: 0x24498120  addiu       $t1, $v0, -0x7EE0
    ctx->pc = 0x6cc2ccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934816));
    // 0x6cc2d0: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x6cc2d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6cc2d4: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x6cc2d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6cc2d8: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x6cc2d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x6cc2dc: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x6cc2dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x6cc2e0: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x6cc2e0u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x8E812Cu));
    // 0x6cc2e4: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6cc2e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6cc2e8: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6cc2e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6cc2ec: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x6cc2ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6cc2f0: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x6cc2f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6cc2f4: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x6cc2f4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x6cc2f8: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x6cc2f8u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8E812Du));
    // 0x6cc2fc: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x6cc2fcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x6cc300: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6CC300u;
    SET_GPR_U32(ctx, 31, 0x6CC308u);
    ctx->pc = 0x6CC304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CC300u;
    // 0x6cc304: 0x241303ff  addiu       $s3, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6CC300u, 0x6CC308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC308u;
label_6cc308:
    // 0x6cc308: 0x9383be22  lbu         $v1, -0x41DE($gp)
    ctx->pc = 0x6cc308u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294950434)));
    // 0x6cc30c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6cc30cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6cc310: 0x14620025  bne         $v1, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x6CC310u;
    {
        const bool branch_taken_0x6cc310 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6cc310) {
            ctx->pc = 0x6CC3A8u;
            goto label_6cc3a8;
        }
    }
    ctx->pc = 0x6CC318u;
    // 0x6cc318: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x6CC318u;
    SET_GPR_U32(ctx, 31, 0x6CC320u);
    ctx->pc = 0x6CC31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CC318u;
    // 0x6cc31c: 0xa793be20  sh          $s3, -0x41E0($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294950432), (uint16_t)GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x6CC318u, 0x6CC320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC320u;
label_6cc320:
    // 0x6cc320: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x6cc320u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6cc324: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6CC324u;
    {
        const bool branch_taken_0x6cc324 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CC328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC324u;
        // 0x6cc328: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cc324) {
            ctx->pc = 0x6CC360u;
            goto label_6cc360;
        }
    }
    ctx->pc = 0x6CC32Cu;
    // 0x6cc32c: 0xc194700  jal         func_651C00
    ctx->pc = 0x6CC32Cu;
    SET_GPR_U32(ctx, 31, 0x6CC334u);
    ctx->pc = 0x6CC330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CC32Cu;
    // 0x6cc330: 0xa791be1c  sh          $s1, -0x41E4($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294950428), (uint16_t)GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x6CC32Cu, 0x6CC334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC334u;
label_6cc334:
    // 0x6cc334: 0xa782be20  sh          $v0, -0x41E0($gp)
    ctx->pc = 0x6cc334u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294950432), (uint16_t)GPR_U32(ctx, 2));
    // 0x6cc338: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6cc338u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6cc33c: 0x24a58130  addiu       $a1, $a1, -0x7ED0
    ctx->pc = 0x6cc33cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934832));
    // 0x6cc340: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6cc340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cc344: 0x3047ffff  andi        $a3, $v0, 0xFFFF
    ctx->pc = 0x6cc344u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x6cc348: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6CC348u;
    SET_GPR_U32(ctx, 31, 0x6CC350u);
    ctx->pc = 0x6CC34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CC348u;
    // 0x6cc34c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6CC348u, 0x6CC350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC350u;
label_6cc350:
    // 0x6cc350: 0xc1b33c0  jal         func_6CCF00
    ctx->pc = 0x6CC350u;
    SET_GPR_U32(ctx, 31, 0x6CC358u);
    ctx->pc = 0x6CCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CCF00u, 0x6CC350u, 0x6CC358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC358u;
label_6cc358:
    // 0x6cc358: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x6CC358u;
    {
        const bool branch_taken_0x6cc358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CC35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC358u;
        // 0x6cc35c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cc358) {
            ctx->pc = 0x6CC47Cu;
            goto label_6cc47c;
        }
    }
    ctx->pc = 0x6CC360u;
label_6cc360:
    // 0x6cc360: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x6CC360u;
    SET_GPR_U32(ctx, 31, 0x6CC368u);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x6CC360u, 0x6CC368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC368u;
label_6cc368:
    // 0x6cc368: 0x1622000a  bne         $s1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6CC368u;
    {
        const bool branch_taken_0x6cc368 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x6CC36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC368u;
        // 0x6cc36c: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cc368) {
            ctx->pc = 0x6CC394u;
            goto label_6cc394;
        }
    }
    ctx->pc = 0x6CC370u;
    // 0x6cc370: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6cc370u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6cc374: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6cc374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cc378: 0x24a595a8  addiu       $a1, $a1, -0x6A58
    ctx->pc = 0x6cc378u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940072));
    // 0x6cc37c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6CC37Cu;
    SET_GPR_U32(ctx, 31, 0x6CC384u);
    ctx->pc = 0x6CC380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CC37Cu;
    // 0x6cc380: 0xa791be1c  sh          $s1, -0x41E4($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294950428), (uint16_t)GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6CC37Cu, 0x6CC384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC384u;
label_6cc384:
    // 0x6cc384: 0xc1b33c0  jal         func_6CCF00
    ctx->pc = 0x6CC384u;
    SET_GPR_U32(ctx, 31, 0x6CC38Cu);
    ctx->pc = 0x6CCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CCF00u, 0x6CC384u, 0x6CC38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC38Cu;
label_6cc38c:
    // 0x6cc38c: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x6CC38Cu;
    {
        const bool branch_taken_0x6cc38c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CC390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC38Cu;
        // 0x6cc390: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cc38c) {
            ctx->pc = 0x6CC47Cu;
            goto label_6cc47c;
        }
    }
    ctx->pc = 0x6CC394u;
label_6cc394:
    // 0x6cc394: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6cc394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cc398: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6CC398u;
    SET_GPR_U32(ctx, 31, 0x6CC3A0u);
    ctx->pc = 0x6CC39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CC398u;
    // 0x6cc39c: 0x24a595b0  addiu       $a1, $a1, -0x6A50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6CC398u, 0x6CC3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC3A0u;
label_6cc3a0:
    // 0x6cc3a0: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x6CC3A0u;
    {
        const bool branch_taken_0x6cc3a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CC3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC3A0u;
        // 0x6cc3a4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cc3a0) {
            ctx->pc = 0x6CC47Cu;
            goto label_6cc47c;
        }
    }
    ctx->pc = 0x6CC3A8u;
label_6cc3a8:
    // 0x6cc3a8: 0xc1b9a32  jal         func_6E68C8
    ctx->pc = 0x6CC3A8u;
    SET_GPR_U32(ctx, 31, 0x6CC3B0u);
    ctx->pc = 0x6CC3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CC3A8u;
    // 0x6cc3ac: 0x241203ff  addiu       $s2, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E68C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E68C8u, 0x6CC3A8u, 0x6CC3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC3B0u;
label_6cc3b0:
    // 0x6cc3b0: 0xc151478  jal         func_5451E0
    ctx->pc = 0x6CC3B0u;
    SET_GPR_U32(ctx, 31, 0x6CC3B8u);
    ctx->pc = 0x6CC3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CC3B0u;
    // 0x6cc3b4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451E0u, 0x6CC3B0u, 0x6CC3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC3B8u;
label_6cc3b8:
    // 0x6cc3b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6cc3b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cc3bc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x6cc3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x6cc3c0: 0x1202000f  beq         $s0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6CC3C0u;
    {
        const bool branch_taken_0x6cc3c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6CC3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC3C0u;
        // 0x6cc3c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cc3c0) {
            ctx->pc = 0x6CC400u;
            goto label_6cc400;
        }
    }
    ctx->pc = 0x6CC3C8u;
    // 0x6cc3c8: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6CC3C8u;
    {
        const bool branch_taken_0x6cc3c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x6cc3c8) {
            ctx->pc = 0x6CC3E8u;
            goto label_6cc3e8;
        }
    }
    ctx->pc = 0x6CC3D0u;
    // 0x6cc3d0: 0xc126888  jal         func_49A220
    ctx->pc = 0x6CC3D0u;
    SET_GPR_U32(ctx, 31, 0x6CC3D8u);
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x6CC3D0u, 0x6CC3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC3D8u;
label_6cc3d8:
    // 0x6cc3d8: 0xc12688a  jal         func_49A228
    ctx->pc = 0x6CC3D8u;
    SET_GPR_U32(ctx, 31, 0x6CC3E0u);
    ctx->pc = 0x6CC3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CC3D8u;
    // 0x6cc3dc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A228u, 0x6CC3D8u, 0x6CC3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC3E0u;
label_6cc3e0:
    // 0x6cc3e0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6CC3E0u;
    {
        const bool branch_taken_0x6cc3e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CC3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC3E0u;
        // 0x6cc3e4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cc3e0) {
            ctx->pc = 0x6CC3FCu;
            goto label_6cc3fc;
        }
    }
    ctx->pc = 0x6CC3E8u;
label_6cc3e8:
    // 0x6cc3e8: 0xc126888  jal         func_49A220
    ctx->pc = 0x6CC3E8u;
    SET_GPR_U32(ctx, 31, 0x6CC3F0u);
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x6CC3E8u, 0x6CC3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC3F0u;
label_6cc3f0:
    // 0x6cc3f0: 0xc12688a  jal         func_49A228
    ctx->pc = 0x6CC3F0u;
    SET_GPR_U32(ctx, 31, 0x6CC3F8u);
    ctx->pc = 0x6CC3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CC3F0u;
    // 0x6cc3f4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A228u, 0x6CC3F0u, 0x6CC3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC3F8u;
label_6cc3f8:
    // 0x6cc3f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6cc3f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6cc3fc:
    // 0x6cc3fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6cc3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6cc400:
    // 0x6cc400: 0x1222000b  beq         $s1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6CC400u;
    {
        const bool branch_taken_0x6cc400 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x6CC404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC400u;
        // 0x6cc404: 0x2a220002  slti        $v0, $s1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cc400) {
            ctx->pc = 0x6CC430u;
            goto label_6cc430;
        }
    }
    ctx->pc = 0x6CC408u;
    // 0x6cc408: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6CC408u;
    {
        const bool branch_taken_0x6cc408 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CC40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC408u;
        // 0x6cc40c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cc408) {
            ctx->pc = 0x6CC420u;
            goto label_6cc420;
        }
    }
    ctx->pc = 0x6CC410u;
    // 0x6cc410: 0x52200008  beql        $s1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x6CC410u;
    {
        const bool branch_taken_0x6cc410 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x6cc410) {
            ctx->pc = 0x6CC414u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6CC410u;
            // 0x6cc414: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6CC434u;
            goto label_6cc434;
        }
    }
    ctx->pc = 0x6CC418u;
    // 0x6cc418: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6CC418u;
    {
        const bool branch_taken_0x6cc418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CC41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC418u;
        // 0x6cc41c: 0xa793be20  sh          $s3, -0x41E0($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294950432), (uint16_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cc418) {
            ctx->pc = 0x6CC438u;
            goto label_6cc438;
        }
    }
    ctx->pc = 0x6CC420u;
label_6cc420:
    // 0x6cc420: 0x52220004  beql        $s1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6CC420u;
    {
        const bool branch_taken_0x6cc420 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x6cc420) {
            ctx->pc = 0x6CC424u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6CC420u;
            // 0x6cc424: 0x241303ff  addiu       $s3, $zero, 0x3FF (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6CC434u;
            goto label_6cc434;
        }
    }
    ctx->pc = 0x6CC428u;
    // 0x6cc428: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6CC428u;
    {
        const bool branch_taken_0x6cc428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CC42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC428u;
        // 0x6cc42c: 0xa793be20  sh          $s3, -0x41E0($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294950432), (uint16_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cc428) {
            ctx->pc = 0x6CC438u;
            goto label_6cc438;
        }
    }
    ctx->pc = 0x6CC430u;
label_6cc430:
    // 0x6cc430: 0x240982d  daddu       $s3, $s2, $zero
    ctx->pc = 0x6cc430u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6cc434:
    // 0x6cc434: 0xa793be20  sh          $s3, -0x41E0($gp)
    ctx->pc = 0x6cc434u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294950432), (uint16_t)GPR_U32(ctx, 19));
label_6cc438:
    // 0x6cc438: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x6cc438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6cc43c: 0x12620008  beq         $s3, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6CC43Cu;
    {
        const bool branch_taken_0x6cc43c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x6CC440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC43Cu;
        // 0x6cc440: 0x3267ffff  andi        $a3, $s3, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cc43c) {
            ctx->pc = 0x6CC460u;
            goto label_6cc460;
        }
    }
    ctx->pc = 0x6CC444u;
    // 0x6cc444: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6cc444u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6cc448: 0x24a58130  addiu       $a1, $a1, -0x7ED0
    ctx->pc = 0x6cc448u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934832));
    // 0x6cc44c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6cc44cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cc450: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6CC450u;
    SET_GPR_U32(ctx, 31, 0x6CC458u);
    ctx->pc = 0x6CC454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CC450u;
    // 0x6cc454: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6CC450u, 0x6CC458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC458u;
label_6cc458:
    // 0x6cc458: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6CC458u;
    {
        const bool branch_taken_0x6cc458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6cc458) {
            ctx->pc = 0x6CC470u;
            goto label_6cc470;
        }
    }
    ctx->pc = 0x6CC460u;
label_6cc460:
    // 0x6cc460: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6cc460u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6cc464: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6cc464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cc468: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6CC468u;
    SET_GPR_U32(ctx, 31, 0x6CC470u);
    ctx->pc = 0x6CC46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CC468u;
    // 0x6cc46c: 0x24a595b8  addiu       $a1, $a1, -0x6A48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6CC468u, 0x6CC470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC470u;
label_6cc470:
    // 0x6cc470: 0xc1b33c0  jal         func_6CCF00
    ctx->pc = 0x6CC470u;
    SET_GPR_U32(ctx, 31, 0x6CC478u);
    ctx->pc = 0x6CCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CCF00u, 0x6CC470u, 0x6CC478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC478u;
label_6cc478:
    // 0x6cc478: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6cc478u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_6cc47c:
    // 0x6cc47c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x6cc47cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cc480: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x6CC480u;
    SET_GPR_U32(ctx, 31, 0x6CC488u);
    ctx->pc = 0x6CC484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CC480u;
    // 0x6cc484: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x6CC480u, 0x6CC488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC488u;
label_6cc488:
    // 0x6cc488: 0x9383be22  lbu         $v1, -0x41DE($gp)
    ctx->pc = 0x6cc488u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294950434)));
    // 0x6cc48c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x6CC48Cu;
    {
        const bool branch_taken_0x6cc48c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CC490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC48Cu;
        // 0x6cc490: 0x9784be20  lhu         $a0, -0x41E0($gp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294950432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cc48c) {
            ctx->pc = 0x6CC4ACu;
            goto label_6cc4ac;
        }
    }
    ctx->pc = 0x6CC494u;
    // 0x6cc494: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x6CC494u;
    SET_GPR_U32(ctx, 31, 0x6CC49Cu);
    ctx->pc = 0x6CC498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CC494u;
    // 0x6cc498: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x6CC494u, 0x6CC49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC49Cu;
label_6cc49c:
    // 0x6cc49c: 0x9783be20  lhu         $v1, -0x41E0($gp)
    ctx->pc = 0x6cc49cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294950432)));
    // 0x6cc4a0: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x6cc4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6cc4a4: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6CC4A4u;
    {
        const bool branch_taken_0x6cc4a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6CC4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC4A4u;
        // 0x6cc4a8: 0x93a40020  lbu         $a0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cc4a4) {
            ctx->pc = 0x6CC4B4u;
            goto label_6cc4b4;
        }
    }
    ctx->pc = 0x6CC4ACu;
label_6cc4ac:
    // 0x6cc4ac: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6CC4ACu;
    {
        const bool branch_taken_0x6cc4ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CC4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC4ACu;
        // 0x6cc4b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cc4ac) {
            ctx->pc = 0x6CC4C0u;
            goto label_6cc4c0;
        }
    }
    ctx->pc = 0x6CC4B4u;
label_6cc4b4:
    // 0x6cc4b4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x6cc4b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6cc4b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6cc4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6cc4bc: 0x64100a  movz        $v0, $v1, $a0
    ctx->pc = 0x6cc4bcu;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
label_6cc4c0:
    // 0x6cc4c0: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x6cc4c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6cc4c4: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x6cc4c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6cc4c8: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x6cc4c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6cc4cc: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x6cc4ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6cc4d0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x6cc4d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6cc4d4: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x6cc4d4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6cc4d8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x6cc4d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6cc4dc: 0x3e00008  jr          $ra
    ctx->pc = 0x6CC4DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CC4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC4DCu;
        // 0x6cc4e0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CC4DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CC4E4u;
    // 0x6cc4e4: 0x0  nop
    ctx->pc = 0x6cc4e4u;
    // NOP
}
