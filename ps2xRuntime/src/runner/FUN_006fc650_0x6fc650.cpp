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

// Function: FUN_006fc650
// Address: 0x6fc650 - 0x6fc76c
void FUN_006fc650_0x6fc650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fc650_0x6fc650");
#endif

    switch (ctx->pc) {
        case 0x6fc6c0u: goto label_6fc6c0;
        case 0x6fc714u: goto label_6fc714;
        case 0x6fc740u: goto label_6fc740;
        case 0x6fc750u: goto label_6fc750;
        default: break;
    }

    ctx->pc = 0x6fc650u;

    // 0x6fc650: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6fc650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6fc654: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6fc654u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6fc658: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6fc658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6fc65c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6fc65cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6fc660: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x6fc660u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6fc664: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6fc664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6fc668: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x6fc668u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x6fc66c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6fc66cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6fc670: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x6fc670u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fc674: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6fc674u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6fc678: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x6fc678u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fc67c: 0x24492be8  addiu       $t1, $v0, 0x2BE8
    ctx->pc = 0x6fc67cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 11240));
    // 0x6fc680: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x6fc680u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6fc684: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x6fc684u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6fc688: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x6fc688u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x6fc68c: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x6fc68cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x6fc690: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x6fc690u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x8F2BF4u));
    // 0x6fc694: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6fc694u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6fc698: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6fc698u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6fc69c: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x6fc69cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6fc6a0: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x6fc6a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6fc6a4: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x6fc6a4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x6fc6a8: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x6fc6a8u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8F2BF5u));
    // 0x6fc6ac: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x6fc6acu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x6fc6b0: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x6fc6b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x6fc6b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6fc6b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fc6b8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6FC6B8u;
    SET_GPR_U32(ctx, 31, 0x6FC6C0u);
    ctx->pc = 0x6FC6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FC6B8u;
    // 0x6fc6bc: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6FC6B8u, 0x6FC6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FC6C0u;
label_6fc6c0:
    // 0x6fc6c0: 0x2e020007  sltiu       $v0, $s0, 0x7
    ctx->pc = 0x6fc6c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x6fc6c4: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x6FC6C4u;
    {
        const bool branch_taken_0x6fc6c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FC6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC6C4u;
        // 0x6fc6c8: 0x101880  sll         $v1, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fc6c4) {
            ctx->pc = 0x6FC740u;
            goto label_6fc740;
        }
    }
    ctx->pc = 0x6FC6CCu;
    // 0x6fc6cc: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6fc6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6fc6d0: 0x24423140  addiu       $v0, $v0, 0x3140
    ctx->pc = 0x6fc6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12608));
    // 0x6fc6d4: 0x600013  mtlo        $v1
    ctx->pc = 0x6fc6d4u;
    ctx->lo = GPR_U64(ctx, 3);
    // 0x6fc6d8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fc6d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6fc6dc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6fc6dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6fc6e0: 0x800008  jr          $a0
    ctx->pc = 0x6FC6E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6FC6E8u: goto label_6fc6e8;
            case 0x6FC71Cu: goto label_6fc71c;
            case 0x6FC740u: goto label_6fc740;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FC6E0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6FC6E8u;
label_6fc6e8:
    // 0x6fc6e8: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x6fc6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x6fc6ec: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x6fc6ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x6fc6f0: 0x72221000  madd        $v0, $s1, $v0
    ctx->pc = 0x6fc6f0u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6fc6f4: 0x24638288  addiu       $v1, $v1, -0x7D78
    ctx->pc = 0x6fc6f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935176));
    // 0x6fc6f8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6fc6f8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6fc6fc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6fc6fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fc700: 0x24c69f08  addiu       $a2, $a2, -0x60F8
    ctx->pc = 0x6fc700u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942472));
    // 0x6fc704: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x6fc704u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x6fc708: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6fc708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6fc70c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6FC70Cu;
    SET_GPR_U32(ctx, 31, 0x6FC714u);
    ctx->pc = 0x6FC710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FC70Cu;
    // 0x6fc710: 0x8c470000  lw          $a3, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6FC70Cu, 0x6FC714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FC714u;
label_6fc714:
    // 0x6fc714: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x6FC714u;
    {
        const bool branch_taken_0x6fc714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FC718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC714u;
        // 0x6fc718: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fc714) {
            ctx->pc = 0x6FC744u;
            goto label_6fc744;
        }
    }
    ctx->pc = 0x6FC71Cu;
label_6fc71c:
    // 0x6fc71c: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x6fc71cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x6fc720: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x6fc720u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x6fc724: 0x72221000  madd        $v0, $s1, $v0
    ctx->pc = 0x6fc724u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6fc728: 0x24638288  addiu       $v1, $v1, -0x7D78
    ctx->pc = 0x6fc728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935176));
    // 0x6fc72c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6fc72cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fc730: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x6fc730u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x6fc734: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6fc734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6fc738: 0xc1b7fc8  jal         func_6DFF20
    ctx->pc = 0x6FC738u;
    SET_GPR_U32(ctx, 31, 0x6FC740u);
    ctx->pc = 0x6FC73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FC738u;
    // 0x6fc73c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFF20u, 0x6FC738u, 0x6FC740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FC740u;
label_6fc740:
    // 0x6fc740: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6fc740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6fc744:
    // 0x6fc744: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6fc744u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fc748: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6FC748u;
    SET_GPR_U32(ctx, 31, 0x6FC750u);
    ctx->pc = 0x6FC74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FC748u;
    // 0x6fc74c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6FC748u, 0x6FC750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FC750u;
label_6fc750:
    // 0x6fc750: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6fc750u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6fc754: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6fc754u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6fc758: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6fc758u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6fc75c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6fc75cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6fc760: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6fc760u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6fc764: 0x3e00008  jr          $ra
    ctx->pc = 0x6FC764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FC768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC764u;
        // 0x6fc768: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FC764u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FC76Cu;
}
