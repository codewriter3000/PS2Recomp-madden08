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

// Function: FUN_006fd098
// Address: 0x6fd098 - 0x6fd1b4
void FUN_006fd098_0x6fd098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fd098_0x6fd098");
#endif

    switch (ctx->pc) {
        case 0x6fd108u: goto label_6fd108;
        case 0x6fd154u: goto label_6fd154;
        case 0x6fd188u: goto label_6fd188;
        case 0x6fd198u: goto label_6fd198;
        default: break;
    }

    ctx->pc = 0x6fd098u;

    // 0x6fd098: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6fd098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6fd09c: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6fd09cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6fd0a0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6fd0a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6fd0a4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6fd0a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6fd0a8: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x6fd0a8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6fd0ac: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6fd0acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6fd0b0: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x6fd0b0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x6fd0b4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6fd0b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6fd0b8: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x6fd0b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fd0bc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6fd0bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6fd0c0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x6fd0c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fd0c4: 0x24492be8  addiu       $t1, $v0, 0x2BE8
    ctx->pc = 0x6fd0c4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 11240));
    // 0x6fd0c8: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x6fd0c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6fd0cc: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x6fd0ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6fd0d0: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x6fd0d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x6fd0d4: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x6fd0d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x6fd0d8: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x6fd0d8u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x8F2BF4u));
    // 0x6fd0dc: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6fd0dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6fd0e0: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6fd0e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6fd0e4: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x6fd0e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6fd0e8: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x6fd0e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6fd0ec: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x6fd0ecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x6fd0f0: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x6fd0f0u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8F2BF5u));
    // 0x6fd0f4: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x6fd0f4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x6fd0f8: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x6fd0f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x6fd0fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6fd0fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fd100: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6FD100u;
    SET_GPR_U32(ctx, 31, 0x6FD108u);
    ctx->pc = 0x6FD104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FD100u;
    // 0x6fd104: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6FD100u, 0x6FD108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FD108u;
label_6fd108:
    // 0x6fd108: 0x2e020007  sltiu       $v0, $s0, 0x7
    ctx->pc = 0x6fd108u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x6fd10c: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x6FD10Cu;
    {
        const bool branch_taken_0x6fd10c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FD110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD10Cu;
        // 0x6fd110: 0x101880  sll         $v1, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fd10c) {
            ctx->pc = 0x6FD188u;
            goto label_6fd188;
        }
    }
    ctx->pc = 0x6FD114u;
    // 0x6fd114: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6fd114u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6fd118: 0x24423200  addiu       $v0, $v0, 0x3200
    ctx->pc = 0x6fd118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12800));
    // 0x6fd11c: 0x600013  mtlo        $v1
    ctx->pc = 0x6fd11cu;
    ctx->lo = GPR_U64(ctx, 3);
    // 0x6fd120: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fd120u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6fd124: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6fd124u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6fd128: 0x800008  jr          $a0
    ctx->pc = 0x6FD128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6FD130u: goto label_6fd130;
            case 0x6FD15Cu: goto label_6fd15c;
            case 0x6FD188u: goto label_6fd188;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FD128u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6FD130u;
label_6fd130:
    // 0x6fd130: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x6fd130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x6fd134: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x6fd134u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x6fd138: 0x72221000  madd        $v0, $s1, $v0
    ctx->pc = 0x6fd138u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6fd13c: 0x246382d8  addiu       $v1, $v1, -0x7D28
    ctx->pc = 0x6fd13cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935256));
    // 0x6fd140: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6fd140u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fd144: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x6fd144u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x6fd148: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6fd148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6fd14c: 0xc1b7fc8  jal         func_6DFF20
    ctx->pc = 0x6FD14Cu;
    SET_GPR_U32(ctx, 31, 0x6FD154u);
    ctx->pc = 0x6FD150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FD14Cu;
    // 0x6fd150: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFF20u, 0x6FD14Cu, 0x6FD154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FD154u;
label_6fd154:
    // 0x6fd154: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x6FD154u;
    {
        const bool branch_taken_0x6fd154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FD158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD154u;
        // 0x6fd158: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fd154) {
            ctx->pc = 0x6FD18Cu;
            goto label_6fd18c;
        }
    }
    ctx->pc = 0x6FD15Cu;
label_6fd15c:
    // 0x6fd15c: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x6fd15cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x6fd160: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x6fd160u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x6fd164: 0x72221000  madd        $v0, $s1, $v0
    ctx->pc = 0x6fd164u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6fd168: 0x246382d8  addiu       $v1, $v1, -0x7D28
    ctx->pc = 0x6fd168u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935256));
    // 0x6fd16c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6fd16cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6fd170: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6fd170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fd174: 0x24c69f08  addiu       $a2, $a2, -0x60F8
    ctx->pc = 0x6fd174u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942472));
    // 0x6fd178: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x6fd178u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x6fd17c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6fd17cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6fd180: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6FD180u;
    SET_GPR_U32(ctx, 31, 0x6FD188u);
    ctx->pc = 0x6FD184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FD180u;
    // 0x6fd184: 0x8c470000  lw          $a3, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6FD180u, 0x6FD188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FD188u;
label_6fd188:
    // 0x6fd188: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6fd188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6fd18c:
    // 0x6fd18c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6fd18cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fd190: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6FD190u;
    SET_GPR_U32(ctx, 31, 0x6FD198u);
    ctx->pc = 0x6FD194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FD190u;
    // 0x6fd194: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6FD190u, 0x6FD198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FD198u;
label_6fd198:
    // 0x6fd198: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6fd198u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6fd19c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6fd19cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6fd1a0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6fd1a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6fd1a4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6fd1a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6fd1a8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6fd1a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6fd1ac: 0x3e00008  jr          $ra
    ctx->pc = 0x6FD1ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FD1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD1ACu;
        // 0x6fd1b0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FD1ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FD1B4u;
}
