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

// Function: sub_0026E388
// Address: 0x26e388 - 0x26e4a8
void sub_0026E388_0x26e388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026E388_0x26e388");
#endif

    switch (ctx->pc) {
        case 0x26e400u: goto label_26e400;
        case 0x26e440u: goto label_26e440;
        case 0x26e474u: goto label_26e474;
        case 0x26e484u: goto label_26e484;
        default: break;
    }

    ctx->pc = 0x26e388u;

    // 0x26e388: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x26e388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x26e38c: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x26e38cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x26e390: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x26e390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x26e394: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x26e394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x26e398: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x26e398u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x26e39c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x26e39cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x26e3a0: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x26e3a0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x26e3a4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x26e3a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x26e3a8: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x26e3a8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26e3ac: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x26e3acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x26e3b0: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x26e3b0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26e3b4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x26e3b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x26e3b8: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x26e3b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x26e3bc: 0x2449d108  addiu       $t1, $v0, -0x2EF8
    ctx->pc = 0x26e3bcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955272));
    // 0x26e3c0: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x26e3c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x26e3c4: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x26e3c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x26e3c8: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x26e3c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x26e3cc: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x26e3ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x26e3d0: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x26e3d0u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x15D114u));
    // 0x26e3d4: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x26e3d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x26e3d8: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x26e3d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x26e3dc: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x26e3dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x26e3e0: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x26e3e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x26e3e4: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x26e3e4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x26e3e8: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x26e3e8u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x15D115u));
    // 0x26e3ec: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x26e3ecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x26e3f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x26e3f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26e3f4: 0x24060032  addiu       $a2, $zero, 0x32
    ctx->pc = 0x26e3f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x26e3f8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x26E3F8u;
    SET_GPR_U32(ctx, 31, 0x26E400u);
    ctx->pc = 0x26E3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26E3F8u;
    // 0x26e3fc: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x26E3F8u, 0x26E400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26E400u;
label_26e400:
    // 0x26e400: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x26e400u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x26e404: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x26E404u;
    {
        const bool branch_taken_0x26e404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26E408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E404u;
        // 0x26e408: 0x2e220004  sltiu       $v0, $s1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e404) {
            ctx->pc = 0x26E474u;
            goto label_26e474;
        }
    }
    ctx->pc = 0x26E40Cu;
    // 0x26e40c: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x26E40Cu;
    {
        const bool branch_taken_0x26e40c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26E410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E40Cu;
        // 0x26e410: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e40c) {
            ctx->pc = 0x26E478u;
            goto label_26e478;
        }
    }
    ctx->pc = 0x26E414u;
    // 0x26e414: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x26E414u;
    {
        const bool branch_taken_0x26e414 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x26E418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E414u;
        // 0x26e418: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e414) {
            ctx->pc = 0x26E448u;
            goto label_26e448;
        }
    }
    ctx->pc = 0x26E41Cu;
    // 0x26e41c: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x26e41cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x26e420: 0x3c060094  lui         $a2, 0x94
    ctx->pc = 0x26e420u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)148 << 16));
    // 0x26e424: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x26e424u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x26e428: 0x24c610d0  addiu       $a2, $a2, 0x10D0
    ctx->pc = 0x26e428u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4304));
    // 0x26e42c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x26e42cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x26e430: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x26e430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26e434: 0x24a5c630  addiu       $a1, $a1, -0x39D0
    ctx->pc = 0x26e434u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952496));
    // 0x26e438: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x26E438u;
    SET_GPR_U32(ctx, 31, 0x26E440u);
    ctx->pc = 0x26E43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26E438u;
    // 0x26e43c: 0x463021  addu        $a2, $v0, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x26E438u, 0x26E440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26E440u;
label_26e440:
    // 0x26e440: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x26E440u;
    {
        const bool branch_taken_0x26e440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26E444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E440u;
        // 0x26e444: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e440) {
            ctx->pc = 0x26E478u;
            goto label_26e478;
        }
    }
    ctx->pc = 0x26E448u;
label_26e448:
    // 0x26e448: 0x1602000b  bne         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x26E448u;
    {
        const bool branch_taken_0x26e448 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x26E44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E448u;
        // 0x26e44c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e448) {
            ctx->pc = 0x26E478u;
            goto label_26e478;
        }
    }
    ctx->pc = 0x26E450u;
    // 0x26e450: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x26e450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x26e454: 0x3c060094  lui         $a2, 0x94
    ctx->pc = 0x26e454u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)148 << 16));
    // 0x26e458: 0x2421018  mult        $v0, $s2, $v0
    ctx->pc = 0x26e458u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x26e45c: 0x24c61190  addiu       $a2, $a2, 0x1190
    ctx->pc = 0x26e45cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4496));
    // 0x26e460: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x26e460u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x26e464: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x26e464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26e468: 0x24a5c630  addiu       $a1, $a1, -0x39D0
    ctx->pc = 0x26e468u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952496));
    // 0x26e46c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x26E46Cu;
    SET_GPR_U32(ctx, 31, 0x26E474u);
    ctx->pc = 0x26E470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26E46Cu;
    // 0x26e470: 0x463021  addu        $a2, $v0, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x26E46Cu, 0x26E474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26E474u;
label_26e474:
    // 0x26e474: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x26e474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_26e478:
    // 0x26e478: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x26e478u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26e47c: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x26E47Cu;
    SET_GPR_U32(ctx, 31, 0x26E484u);
    ctx->pc = 0x26E480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26E47Cu;
    // 0x26e480: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x26E47Cu, 0x26E484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26E484u;
label_26e484:
    // 0x26e484: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x26e484u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x26e488: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x26e488u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x26e48c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x26e48cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x26e490: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x26e490u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x26e494: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x26e494u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x26e498: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x26e498u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x26e49c: 0x3e00008  jr          $ra
    ctx->pc = 0x26E49Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26E4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E49Cu;
        // 0x26e4a0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26E49Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26E4A4u;
    // 0x26e4a4: 0x0  nop
    ctx->pc = 0x26e4a4u;
    // NOP
}
