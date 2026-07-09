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

// Function: FUN_00700318
// Address: 0x700318 - 0x700400
void FUN_00700318_0x700318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00700318_0x700318");
#endif

    switch (ctx->pc) {
        case 0x700380u: goto label_700380;
        case 0x7003b4u: goto label_7003b4;
        case 0x7003d8u: goto label_7003d8;
        case 0x7003e8u: goto label_7003e8;
        default: break;
    }

    ctx->pc = 0x700318u;

    // 0x700318: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x700318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x70031c: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x70031cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x700320: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x700320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x700324: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x700324u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700328: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x700328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x70032c: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x70032cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x700330: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x700330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x700334: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x700334u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700338: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x700338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x70033c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x70033cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700340: 0x24492be8  addiu       $t1, $v0, 0x2BE8
    ctx->pc = 0x700340u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 11240));
    // 0x700344: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x700344u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x700348: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x700348u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x70034c: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x70034cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x700350: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x700350u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x700354: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x700354u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x8F2BF4u));
    // 0x700358: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x700358u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x70035c: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x70035cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x700360: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x700360u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x700364: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x700364u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x700368: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x700368u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x70036c: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x70036cu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8F2BF5u));
    // 0x700370: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x700370u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x700374: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x700374u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x700378: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x700378u;
    SET_GPR_U32(ctx, 31, 0x700380u);
    ctx->pc = 0x70037Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700378u;
    // 0x70037c: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x700378u, 0x700380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700380u;
label_700380:
    // 0x700380: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x700380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x700384: 0x1202000d  beq         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x700384u;
    {
        const bool branch_taken_0x700384 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x700388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x700384u;
        // 0x700388: 0x2a020004  slti        $v0, $s0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x700384) {
            ctx->pc = 0x7003BCu;
            goto label_7003bc;
        }
    }
    ctx->pc = 0x70038Cu;
    // 0x70038c: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x70038Cu;
    {
        const bool branch_taken_0x70038c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x700390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70038Cu;
        // 0x700390: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70038c) {
            ctx->pc = 0x7003DCu;
            goto label_7003dc;
        }
    }
    ctx->pc = 0x700394u;
    // 0x700394: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x700394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x700398: 0x16020011  bne         $s0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x700398u;
    {
        const bool branch_taken_0x700398 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x70039Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x700398u;
        // 0x70039c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x700398) {
            ctx->pc = 0x7003E0u;
            goto label_7003e0;
        }
    }
    ctx->pc = 0x7003A0u;
    // 0x7003a0: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x7003a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x7003a4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7003a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7003a8: 0x8c448448  lw          $a0, -0x7BB8($v0)
    ctx->pc = 0x7003a8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x938448u));
    // 0x7003ac: 0xc1b7fc8  jal         func_6DFF20
    ctx->pc = 0x7003ACu;
    SET_GPR_U32(ctx, 31, 0x7003B4u);
    ctx->pc = 0x7003B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7003ACu;
    // 0x7003b0: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFF20u, 0x7003ACu, 0x7003B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7003B4u;
label_7003b4:
    // 0x7003b4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x7003B4u;
    {
        const bool branch_taken_0x7003b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7003B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7003B4u;
        // 0x7003b8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7003b4) {
            ctx->pc = 0x7003DCu;
            goto label_7003dc;
        }
    }
    ctx->pc = 0x7003BCu;
label_7003bc:
    // 0x7003bc: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x7003bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x7003c0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x7003c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x7003c4: 0x8c478444  lw          $a3, -0x7BBC($v0)
    ctx->pc = 0x7003c4u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x938444u));
    // 0x7003c8: 0x24c69f08  addiu       $a2, $a2, -0x60F8
    ctx->pc = 0x7003c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942472));
    // 0x7003cc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7003ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7003d0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x7003D0u;
    SET_GPR_U32(ctx, 31, 0x7003D8u);
    ctx->pc = 0x7003D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7003D0u;
    // 0x7003d4: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x7003D0u, 0x7003D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7003D8u;
label_7003d8:
    // 0x7003d8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7003d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7003dc:
    // 0x7003dc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x7003dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7003e0:
    // 0x7003e0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x7003E0u;
    SET_GPR_U32(ctx, 31, 0x7003E8u);
    ctx->pc = 0x7003E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7003E0u;
    // 0x7003e4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x7003E0u, 0x7003E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7003E8u;
label_7003e8:
    // 0x7003e8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7003e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7003ec: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7003ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7003f0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7003f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7003f4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7003f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7003f8: 0x3e00008  jr          $ra
    ctx->pc = 0x7003F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7003FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7003F8u;
        // 0x7003fc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7003F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x700400u;
}
