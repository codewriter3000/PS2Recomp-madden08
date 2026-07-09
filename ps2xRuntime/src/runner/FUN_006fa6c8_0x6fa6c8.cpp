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

// Function: FUN_006fa6c8
// Address: 0x6fa6c8 - 0x6fa808
void FUN_006fa6c8_0x6fa6c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fa6c8_0x6fa6c8");
#endif

    switch (ctx->pc) {
        case 0x6fa738u: goto label_6fa738;
        case 0x6fa78cu: goto label_6fa78c;
        case 0x6fa7dcu: goto label_6fa7dc;
        case 0x6fa7ecu: goto label_6fa7ec;
        default: break;
    }

    ctx->pc = 0x6fa6c8u;

    // 0x6fa6c8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6fa6c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6fa6cc: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6fa6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6fa6d0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6fa6d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6fa6d4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6fa6d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6fa6d8: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x6fa6d8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6fa6dc: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6fa6dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6fa6e0: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x6fa6e0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x6fa6e4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6fa6e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6fa6e8: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x6fa6e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fa6ec: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6fa6ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6fa6f0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x6fa6f0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fa6f4: 0x24492be8  addiu       $t1, $v0, 0x2BE8
    ctx->pc = 0x6fa6f4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 11240));
    // 0x6fa6f8: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x6fa6f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6fa6fc: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x6fa6fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6fa700: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x6fa700u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x6fa704: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x6fa704u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x6fa708: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x6fa708u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x8F2BF4u));
    // 0x6fa70c: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6fa70cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6fa710: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6fa710u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6fa714: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x6fa714u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6fa718: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x6fa718u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6fa71c: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x6fa71cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x6fa720: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x6fa720u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8F2BF5u));
    // 0x6fa724: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x6fa724u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x6fa728: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x6fa728u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x6fa72c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6fa72cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fa730: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6FA730u;
    SET_GPR_U32(ctx, 31, 0x6FA738u);
    ctx->pc = 0x6FA734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FA730u;
    // 0x6fa734: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6FA730u, 0x6FA738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FA738u;
label_6fa738:
    // 0x6fa738: 0x2e020009  sltiu       $v0, $s0, 0x9
    ctx->pc = 0x6fa738u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x6fa73c: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x6FA73Cu;
    {
        const bool branch_taken_0x6fa73c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FA740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA73Cu;
        // 0x6fa740: 0x101880  sll         $v1, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fa73c) {
            ctx->pc = 0x6FA7DCu;
            goto label_6fa7dc;
        }
    }
    ctx->pc = 0x6FA744u;
    // 0x6fa744: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6fa744u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6fa748: 0x24422ef0  addiu       $v0, $v0, 0x2EF0
    ctx->pc = 0x6fa748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12016));
    // 0x6fa74c: 0x600013  mtlo        $v1
    ctx->pc = 0x6fa74cu;
    ctx->lo = GPR_U64(ctx, 3);
    // 0x6fa750: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fa750u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6fa754: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6fa754u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6fa758: 0x800008  jr          $a0
    ctx->pc = 0x6FA758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6FA760u: goto label_6fa760;
            case 0x6FA794u: goto label_6fa794;
            case 0x6FA7DCu: goto label_6fa7dc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FA758u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6FA760u;
label_6fa760:
    // 0x6fa760: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x6fa760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x6fa764: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x6fa764u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x6fa768: 0x72221000  madd        $v0, $s1, $v0
    ctx->pc = 0x6fa768u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6fa76c: 0x24638130  addiu       $v1, $v1, -0x7ED0
    ctx->pc = 0x6fa76cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294934832));
    // 0x6fa770: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6fa770u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6fa774: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6fa774u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fa778: 0x24c69f08  addiu       $a2, $a2, -0x60F8
    ctx->pc = 0x6fa778u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942472));
    // 0x6fa77c: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x6fa77cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x6fa780: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6fa780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6fa784: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6FA784u;
    SET_GPR_U32(ctx, 31, 0x6FA78Cu);
    ctx->pc = 0x6FA788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FA784u;
    // 0x6fa788: 0x8c470000  lw          $a3, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6FA784u, 0x6FA78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FA78Cu;
label_6fa78c:
    // 0x6fa78c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x6FA78Cu;
    {
        const bool branch_taken_0x6fa78c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FA790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA78Cu;
        // 0x6fa790: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fa78c) {
            ctx->pc = 0x6FA7E0u;
            goto label_6fa7e0;
        }
    }
    ctx->pc = 0x6FA794u;
label_6fa794:
    // 0x6fa794: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x6fa794u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x6fa798: 0x2409003c  addiu       $t1, $zero, 0x3C
    ctx->pc = 0x6fa798u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x6fa79c: 0x72231800  madd        $v1, $s1, $v1
    ctx->pc = 0x6fa79cu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6fa7a0: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x6fa7a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x6fa7a4: 0x24848130  addiu       $a0, $a0, -0x7ED0
    ctx->pc = 0x6fa7a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294934832));
    // 0x6fa7a8: 0x51200001  beql        $t1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6FA7A8u;
    {
        const bool branch_taken_0x6fa7a8 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x6fa7a8) {
            ctx->pc = 0x6FA7ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FA7A8u;
            // 0x6fa7ac: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FA7B0u;
            goto label_6fa7b0;
        }
    }
    ctx->pc = 0x6FA7B0u;
label_6fa7b0:
    // 0x6fa7b0: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x6fa7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x6fa7b4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6fa7b4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6fa7b8: 0x24c69f88  addiu       $a2, $a2, -0x6078
    ctx->pc = 0x6fa7b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942600));
    // 0x6fa7bc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x6fa7bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x6fa7c0: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x6fa7c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x6fa7c4: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x6fa7c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6fa7c8: 0xe9001b  divu        $zero, $a3, $t1
    ctx->pc = 0x6fa7c8u;
    { uint32_t divisor = GPR_U32(ctx, 9); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,7); } }
    // 0x6fa7cc: 0x3812  mflo        $a3
    ctx->pc = 0x6fa7ccu;
    SET_GPR_U64(ctx, 7, ctx->lo);
    // 0x6fa7d0: 0x4010  mfhi        $t0
    ctx->pc = 0x6fa7d0u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x6fa7d4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6FA7D4u;
    SET_GPR_U32(ctx, 31, 0x6FA7DCu);
    ctx->pc = 0x6FA7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FA7D4u;
    // 0x6fa7d8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6FA7D4u, 0x6FA7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FA7DCu;
label_6fa7dc:
    // 0x6fa7dc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6fa7dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6fa7e0:
    // 0x6fa7e0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6fa7e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fa7e4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6FA7E4u;
    SET_GPR_U32(ctx, 31, 0x6FA7ECu);
    ctx->pc = 0x6FA7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FA7E4u;
    // 0x6fa7e8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6FA7E4u, 0x6FA7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FA7ECu;
label_6fa7ec:
    // 0x6fa7ec: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6fa7ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6fa7f0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6fa7f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6fa7f4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6fa7f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6fa7f8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6fa7f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6fa7fc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6fa7fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6fa800: 0x3e00008  jr          $ra
    ctx->pc = 0x6FA800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FA804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA800u;
        // 0x6fa804: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FA800u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FA808u;
}
