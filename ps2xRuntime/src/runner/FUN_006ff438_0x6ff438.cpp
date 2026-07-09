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

// Function: FUN_006ff438
// Address: 0x6ff438 - 0x6ff51c
void FUN_006ff438_0x6ff438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ff438_0x6ff438");
#endif

    switch (ctx->pc) {
        case 0x6ff4a8u: goto label_6ff4a8;
        case 0x6ff4f0u: goto label_6ff4f0;
        case 0x6ff500u: goto label_6ff500;
        default: break;
    }

    ctx->pc = 0x6ff438u;

    // 0x6ff438: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6ff438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6ff43c: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6ff43cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6ff440: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6ff440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6ff444: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6ff444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6ff448: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x6ff448u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6ff44c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6ff44cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6ff450: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x6ff450u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x6ff454: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6ff454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6ff458: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x6ff458u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ff45c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6ff45cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6ff460: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x6ff460u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ff464: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x6ff464u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x6ff468: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6ff468u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ff46c: 0x24492be8  addiu       $t1, $v0, 0x2BE8
    ctx->pc = 0x6ff46cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 11240));
    // 0x6ff470: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x6ff470u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6ff474: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x6ff474u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6ff478: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x6ff478u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x6ff47c: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x6ff47cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x6ff480: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x6ff480u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x8F2BF4u));
    // 0x6ff484: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6ff484u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ff488: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6ff488u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ff48c: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x6ff48cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6ff490: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x6ff490u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6ff494: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x6ff494u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x6ff498: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x6ff498u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8F2BF5u));
    // 0x6ff49c: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x6ff49cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x6ff4a0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6FF4A0u;
    SET_GPR_U32(ctx, 31, 0x6FF4A8u);
    ctx->pc = 0x6FF4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FF4A0u;
    // 0x6ff4a4: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6FF4A0u, 0x6FF4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FF4A8u;
label_6ff4a8:
    // 0x6ff4a8: 0x6000011  bltz        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6FF4A8u;
    {
        const bool branch_taken_0x6ff4a8 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x6FF4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF4A8u;
        // 0x6ff4ac: 0x2a020002  slti        $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ff4a8) {
            ctx->pc = 0x6FF4F0u;
            goto label_6ff4f0;
        }
    }
    ctx->pc = 0x6FF4B0u;
    // 0x6ff4b0: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6FF4B0u;
    {
        const bool branch_taken_0x6ff4b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FF4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF4B0u;
        // 0x6ff4b4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ff4b0) {
            ctx->pc = 0x6FF4F4u;
            goto label_6ff4f4;
        }
    }
    ctx->pc = 0x6FF4B8u;
    // 0x6ff4b8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6ff4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6ff4bc: 0x1602000e  bne         $s0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6FF4BCu;
    {
        const bool branch_taken_0x6ff4bc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6FF4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF4BCu;
        // 0x6ff4c0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ff4bc) {
            ctx->pc = 0x6FF4F8u;
            goto label_6ff4f8;
        }
    }
    ctx->pc = 0x6FF4C4u;
    // 0x6ff4c4: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x6ff4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6ff4c8: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x6ff4c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x6ff4cc: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x6ff4ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6ff4d0: 0x246383c0  addiu       $v1, $v1, -0x7C40
    ctx->pc = 0x6ff4d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935488));
    // 0x6ff4d4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6ff4d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6ff4d8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6ff4d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ff4dc: 0x24c69f08  addiu       $a2, $a2, -0x60F8
    ctx->pc = 0x6ff4dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942472));
    // 0x6ff4e0: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x6ff4e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x6ff4e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6ff4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6ff4e8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6FF4E8u;
    SET_GPR_U32(ctx, 31, 0x6FF4F0u);
    ctx->pc = 0x6FF4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FF4E8u;
    // 0x6ff4ec: 0x8c470008  lw          $a3, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6FF4E8u, 0x6FF4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FF4F0u;
label_6ff4f0:
    // 0x6ff4f0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6ff4f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6ff4f4:
    // 0x6ff4f4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6ff4f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6ff4f8:
    // 0x6ff4f8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6FF4F8u;
    SET_GPR_U32(ctx, 31, 0x6FF500u);
    ctx->pc = 0x6FF4FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FF4F8u;
    // 0x6ff4fc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6FF4F8u, 0x6FF500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FF500u;
label_6ff500:
    // 0x6ff500: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6ff500u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6ff504: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6ff504u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6ff508: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6ff508u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6ff50c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6ff50cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6ff510: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6ff510u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ff514: 0x3e00008  jr          $ra
    ctx->pc = 0x6FF514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FF518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF514u;
        // 0x6ff518: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FF514u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FF51Cu;
}
