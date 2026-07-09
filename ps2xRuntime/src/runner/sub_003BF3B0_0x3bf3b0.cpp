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

// Function: sub_003BF3B0
// Address: 0x3bf3b0 - 0x3bf4f0
void sub_003BF3B0_0x3bf3b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003BF3B0_0x3bf3b0");
#endif

    switch (ctx->pc) {
        case 0x3bf3b0u: goto label_3bf3b0;
        case 0x3bf3b4u: goto label_3bf3b4;
        case 0x3bf3b8u: goto label_3bf3b8;
        case 0x3bf3bcu: goto label_3bf3bc;
        case 0x3bf3c0u: goto label_3bf3c0;
        case 0x3bf3c4u: goto label_3bf3c4;
        case 0x3bf3c8u: goto label_3bf3c8;
        case 0x3bf3ccu: goto label_3bf3cc;
        case 0x3bf3d0u: goto label_3bf3d0;
        case 0x3bf3d4u: goto label_3bf3d4;
        case 0x3bf3d8u: goto label_3bf3d8;
        case 0x3bf3dcu: goto label_3bf3dc;
        case 0x3bf3e0u: goto label_3bf3e0;
        case 0x3bf3e4u: goto label_3bf3e4;
        case 0x3bf3e8u: goto label_3bf3e8;
        case 0x3bf3ecu: goto label_3bf3ec;
        case 0x3bf3f0u: goto label_3bf3f0;
        case 0x3bf3f4u: goto label_3bf3f4;
        case 0x3bf3f8u: goto label_3bf3f8;
        case 0x3bf3fcu: goto label_3bf3fc;
        case 0x3bf400u: goto label_3bf400;
        case 0x3bf404u: goto label_3bf404;
        case 0x3bf408u: goto label_3bf408;
        case 0x3bf40cu: goto label_3bf40c;
        case 0x3bf410u: goto label_3bf410;
        case 0x3bf414u: goto label_3bf414;
        case 0x3bf418u: goto label_3bf418;
        case 0x3bf41cu: goto label_3bf41c;
        case 0x3bf420u: goto label_3bf420;
        case 0x3bf424u: goto label_3bf424;
        case 0x3bf428u: goto label_3bf428;
        case 0x3bf42cu: goto label_3bf42c;
        case 0x3bf430u: goto label_3bf430;
        case 0x3bf434u: goto label_3bf434;
        case 0x3bf438u: goto label_3bf438;
        case 0x3bf43cu: goto label_3bf43c;
        case 0x3bf440u: goto label_3bf440;
        case 0x3bf444u: goto label_3bf444;
        case 0x3bf448u: goto label_3bf448;
        case 0x3bf44cu: goto label_3bf44c;
        case 0x3bf450u: goto label_3bf450;
        case 0x3bf454u: goto label_3bf454;
        case 0x3bf458u: goto label_3bf458;
        case 0x3bf45cu: goto label_3bf45c;
        case 0x3bf460u: goto label_3bf460;
        case 0x3bf464u: goto label_3bf464;
        case 0x3bf468u: goto label_3bf468;
        case 0x3bf46cu: goto label_3bf46c;
        case 0x3bf470u: goto label_3bf470;
        case 0x3bf474u: goto label_3bf474;
        case 0x3bf478u: goto label_3bf478;
        case 0x3bf47cu: goto label_3bf47c;
        case 0x3bf480u: goto label_3bf480;
        case 0x3bf484u: goto label_3bf484;
        case 0x3bf488u: goto label_3bf488;
        case 0x3bf48cu: goto label_3bf48c;
        case 0x3bf490u: goto label_3bf490;
        case 0x3bf494u: goto label_3bf494;
        case 0x3bf498u: goto label_3bf498;
        case 0x3bf49cu: goto label_3bf49c;
        case 0x3bf4a0u: goto label_3bf4a0;
        case 0x3bf4a4u: goto label_3bf4a4;
        case 0x3bf4a8u: goto label_3bf4a8;
        case 0x3bf4acu: goto label_3bf4ac;
        case 0x3bf4b0u: goto label_3bf4b0;
        case 0x3bf4b4u: goto label_3bf4b4;
        case 0x3bf4b8u: goto label_3bf4b8;
        case 0x3bf4bcu: goto label_3bf4bc;
        case 0x3bf4c0u: goto label_3bf4c0;
        case 0x3bf4c4u: goto label_3bf4c4;
        case 0x3bf4c8u: goto label_3bf4c8;
        case 0x3bf4ccu: goto label_3bf4cc;
        case 0x3bf4d0u: goto label_3bf4d0;
        case 0x3bf4d4u: goto label_3bf4d4;
        case 0x3bf4d8u: goto label_3bf4d8;
        case 0x3bf4dcu: goto label_3bf4dc;
        case 0x3bf4e0u: goto label_3bf4e0;
        case 0x3bf4e4u: goto label_3bf4e4;
        case 0x3bf4e8u: goto label_3bf4e8;
        case 0x3bf4ecu: goto label_3bf4ec;
        default: break;
    }

    ctx->pc = 0x3bf3b0u;

label_3bf3b0:
    // 0x3bf3b0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x3bf3b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_3bf3b4:
    // 0x3bf3b4: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x3bf3b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_3bf3b8:
    // 0x3bf3b8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x3bf3b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_3bf3bc:
    // 0x3bf3bc: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x3bf3bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_3bf3c0:
    // 0x3bf3c0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3bf3c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3bf3c4:
    // 0x3bf3c4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x3bf3c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_3bf3c8:
    // 0x3bf3c8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3bf3c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3bf3cc:
    // 0x3bf3cc: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x3bf3ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_3bf3d0:
    // 0x3bf3d0: 0x26500008  addiu       $s0, $s2, 0x8
    ctx->pc = 0x3bf3d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_3bf3d4:
    // 0x3bf3d4: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x3bf3d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_3bf3d8:
    // 0x3bf3d8: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x3bf3d8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3bf3dc:
    // 0x3bf3dc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3bf3dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_3bf3e0:
    // 0x3bf3e0: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x3bf3e0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3bf3e4:
    // 0x3bf3e4: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3bf3e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3bf3e8:
    // 0x3bf3e8: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3bf3e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3bf3ec:
    // 0x3bf3ec: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x3bf3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3bf3f0:
    // 0x3bf3f0: 0x40f809  jalr        $v0
label_3bf3f4:
    if (ctx->pc == 0x3BF3F4u) {
        ctx->pc = 0x3BF3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF3F0u;
        // 0x3bf3f4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF3F8u;
        goto label_3bf3f8;
    }
    ctx->pc = 0x3BF3F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BF3F8u);
        ctx->pc = 0x3BF3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF3F0u;
        // 0x3bf3f4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BF3F0u, 0x3BF3F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BF3F8u;
label_3bf3f8:
    // 0x3bf3f8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3bf3f8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bf3fc:
    // 0x3bf3fc: 0xc1eb99e  jal         func_7AE678
label_3bf400:
    if (ctx->pc == 0x3BF400u) {
        ctx->pc = 0x3BF400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF3FCu;
        // 0x3bf400: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF404u;
        goto label_3bf404;
    }
    ctx->pc = 0x3BF3FCu;
    SET_GPR_U32(ctx, 31, 0x3BF404u);
    ctx->pc = 0x3BF400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF3FCu;
    // 0x3bf400: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3BF3FCu, 0x3BF404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF404u;
label_3bf404:
    // 0x3bf404: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3bf404u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_3bf408:
    // 0x3bf408: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3bf408u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3bf40c:
    // 0x3bf40c: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x3bf40cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_3bf410:
    // 0x3bf410: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x3bf410u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_3bf414:
    // 0x3bf414: 0x40f809  jalr        $v0
label_3bf418:
    if (ctx->pc == 0x3BF418u) {
        ctx->pc = 0x3BF418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF414u;
        // 0x3bf418: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF41Cu;
        goto label_3bf41c;
    }
    ctx->pc = 0x3BF414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BF41Cu);
        ctx->pc = 0x3BF418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF414u;
        // 0x3bf418: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BF414u, 0x3BF41Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BF41Cu;
label_3bf41c:
    // 0x3bf41c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x3bf41cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_3bf420:
    // 0x3bf420: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3bf420u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3bf424:
    // 0x3bf424: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3bf424u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3bf428:
    // 0x3bf428: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3bf428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3bf42c:
    // 0x3bf42c: 0x40f809  jalr        $v0
label_3bf430:
    if (ctx->pc == 0x3BF430u) {
        ctx->pc = 0x3BF430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF42Cu;
        // 0x3bf430: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF434u;
        goto label_3bf434;
    }
    ctx->pc = 0x3BF42Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BF434u);
        ctx->pc = 0x3BF430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF42Cu;
        // 0x3bf430: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BF42Cu, 0x3BF434u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BF434u;
label_3bf434:
    // 0x3bf434: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x3bf434u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3bf438:
    // 0x3bf438: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3bf438u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3bf43c:
    // 0x3bf43c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x3bf43cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_3bf440:
    // 0x3bf440: 0x27884968  addiu       $t0, $gp, 0x4968
    ctx->pc = 0x3bf440u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 18792));
label_3bf444:
    // 0x3bf444: 0x89020003  lwl         $v0, 0x3($t0)
    ctx->pc = 0x3bf444u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
label_3bf448:
    // 0x3bf448: 0x99020000  lwr         $v0, 0x0($t0)
    ctx->pc = 0x3bf448u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
label_3bf44c:
    // 0x3bf44c: 0xaa420003  swl         $v0, 0x3($s2)
    ctx->pc = 0x3bf44cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_3bf450:
    // 0x3bf450: 0xba420000  swr         $v0, 0x0($s2)
    ctx->pc = 0x3bf450u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_3bf454:
    // 0x3bf454: 0x8ba20003  lwl         $v0, 0x3($sp)
    ctx->pc = 0x3bf454u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
label_3bf458:
    // 0x3bf458: 0x9ba20000  lwr         $v0, 0x0($sp)
    ctx->pc = 0x3bf458u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
label_3bf45c:
    // 0x3bf45c: 0xaa420007  swl         $v0, 0x7($s2)
    ctx->pc = 0x3bf45cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 7); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_3bf460:
    // 0x3bf460: 0xba420004  swr         $v0, 0x4($s2)
    ctx->pc = 0x3bf460u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 4); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_3bf464:
    // 0x3bf464: 0xc1eb55c  jal         func_7AD570
label_3bf468:
    if (ctx->pc == 0x3BF468u) {
        ctx->pc = 0x3BF468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF464u;
        // 0x3bf468: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF46Cu;
        goto label_3bf46c;
    }
    ctx->pc = 0x3BF464u;
    SET_GPR_U32(ctx, 31, 0x3BF46Cu);
    ctx->pc = 0x3BF468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF464u;
    // 0x3bf468: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x3BF464u, 0x3BF46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF46Cu;
label_3bf46c:
    // 0x3bf46c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x3bf46cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3bf470:
    // 0x3bf470: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x3bf470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_3bf474:
    // 0x3bf474: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x3bf474u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_3bf478:
    // 0x3bf478: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x3bf478u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_3bf47c:
    // 0x3bf47c: 0x8ba30007  lwl         $v1, 0x7($sp)
    ctx->pc = 0x3bf47cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
label_3bf480:
    // 0x3bf480: 0x9ba30004  lwr         $v1, 0x4($sp)
    ctx->pc = 0x3bf480u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 4); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
label_3bf484:
    // 0x3bf484: 0xaa030003  swl         $v1, 0x3($s0)
    ctx->pc = 0x3bf484u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_3bf488:
    // 0x3bf488: 0xba030000  swr         $v1, 0x0($s0)
    ctx->pc = 0x3bf488u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_3bf48c:
    // 0x3bf48c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x3bf48cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_3bf490:
    // 0x3bf490: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x3bf490u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3bf494:
    // 0x3bf494: 0xae900000  sw          $s0, 0x0($s4)
    ctx->pc = 0x3bf494u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 16));
label_3bf498:
    // 0x3bf498: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x3bf498u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_3bf49c:
    // 0x3bf49c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x3bf49cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3bf4a0:
    // 0x3bf4a0: 0x8ba8000b  lwl         $t0, 0xB($sp)
    ctx->pc = 0x3bf4a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 8) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 8, (int32_t)merged); }
label_3bf4a4:
    // 0x3bf4a4: 0x9ba80008  lwr         $t0, 0x8($sp)
    ctx->pc = 0x3bf4a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 8) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 8) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 8, merged64); }
label_3bf4a8:
    // 0x3bf4a8: 0xaa080003  swl         $t0, 0x3($s0)
    ctx->pc = 0x3bf4a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_3bf4ac:
    // 0x3bf4ac: 0xba080000  swr         $t0, 0x0($s0)
    ctx->pc = 0x3bf4acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_3bf4b0:
    // 0x3bf4b0: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x3bf4b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_3bf4b4:
    // 0x3bf4b4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x3bf4b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3bf4b8:
    // 0x3bf4b8: 0xaeb00000  sw          $s0, 0x0($s5)
    ctx->pc = 0x3bf4b8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 16));
label_3bf4bc:
    // 0x3bf4bc: 0x2048021  addu        $s0, $s0, $a0
    ctx->pc = 0x3bf4bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_3bf4c0:
    // 0x3bf4c0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x3bf4c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3bf4c4:
    // 0x3bf4c4: 0x27824968  addiu       $v0, $gp, 0x4968
    ctx->pc = 0x3bf4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 18792));
label_3bf4c8:
    // 0x3bf4c8: 0x88460003  lwl         $a2, 0x3($v0)
    ctx->pc = 0x3bf4c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 6) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 6, (int32_t)merged); }
label_3bf4cc:
    // 0x3bf4cc: 0x98460000  lwr         $a2, 0x0($v0)
    ctx->pc = 0x3bf4ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 6) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 6) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 6, merged64); }
label_3bf4d0:
    // 0x3bf4d0: 0xaa060003  swl         $a2, 0x3($s0)
    ctx->pc = 0x3bf4d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_3bf4d4:
    // 0x3bf4d4: 0xba060000  swr         $a2, 0x0($s0)
    ctx->pc = 0x3bf4d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_3bf4d8:
    // 0x3bf4d8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x3bf4d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3bf4dc:
    // 0x3bf4dc: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x3bf4dcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bf4e0:
    // 0x3bf4e0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3bf4e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3bf4e4:
    // 0x3bf4e4: 0x3e00008  jr          $ra
label_3bf4e8:
    if (ctx->pc == 0x3BF4E8u) {
        ctx->pc = 0x3BF4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF4E4u;
        // 0x3bf4e8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BF4ECu;
        goto label_3bf4ec;
    }
    ctx->pc = 0x3BF4E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BF4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF4E4u;
        // 0x3bf4e8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BF4E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BF4ECu;
label_3bf4ec:
    // 0x3bf4ec: 0x0  nop
    ctx->pc = 0x3bf4ecu;
    // NOP
}
