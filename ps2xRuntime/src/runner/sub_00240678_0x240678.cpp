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

// Function: sub_00240678
// Address: 0x240678 - 0x240778
void sub_00240678_0x240678(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00240678_0x240678");
#endif

    switch (ctx->pc) {
        case 0x2406e0u: goto label_2406e0;
        case 0x240704u: goto label_240704;
        case 0x240744u: goto label_240744;
        case 0x240754u: goto label_240754;
        case 0x24075cu: goto label_24075c;
        default: break;
    }

    ctx->pc = 0x240678u;

    // 0x240678: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x240678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x24067c: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x24067cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x240680: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x240680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x240684: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x240684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x240688: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x240688u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x24068c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x24068cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x240690: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x240690u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240694: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x240694u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x240698: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x240698u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24069c: 0x2449c790  addiu       $t1, $v0, -0x3870
    ctx->pc = 0x24069cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952848));
    // 0x2406a0: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x2406a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x2406a4: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x2406a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x2406a8: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x2406a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x2406ac: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x2406acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x2406b0: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x2406b0u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x14C79Cu));
    // 0x2406b4: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x2406b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2406b8: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x2406b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2406bc: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x2406bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2406c0: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x2406c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2406c4: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x2406c4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x2406c8: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x2406c8u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x14C79Du));
    // 0x2406cc: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x2406ccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x2406d0: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x2406d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x2406d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2406d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2406d8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2406D8u;
    SET_GPR_U32(ctx, 31, 0x2406E0u);
    ctx->pc = 0x2406DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2406D8u;
    // 0x2406dc: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2406D8u, 0x2406E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2406E0u;
label_2406e0:
    // 0x2406e0: 0x9382e0bc  lbu         $v0, -0x1F44($gp)
    ctx->pc = 0x2406e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294959292)));
    // 0x2406e4: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2406E4u;
    {
        const bool branch_taken_0x2406e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2406E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2406E4u;
        // 0x2406e8: 0x2e020004  sltiu       $v0, $s0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2406e4) {
            ctx->pc = 0x24072Cu;
            goto label_24072c;
        }
    }
    ctx->pc = 0x2406ECu;
    // 0x2406ec: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2406ECu;
    {
        const bool branch_taken_0x2406ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2406F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2406ECu;
        // 0x2406f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2406ec) {
            ctx->pc = 0x24070Cu;
            goto label_24070c;
        }
    }
    ctx->pc = 0x2406F4u;
    // 0x2406f4: 0xa790e0ac  sh          $s0, -0x1F54($gp)
    ctx->pc = 0x2406f4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294959276), (uint16_t)GPR_U32(ctx, 16));
    // 0x2406f8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2406f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2406fc: 0xc1b7cc4  jal         func_6DF310
    ctx->pc = 0x2406FCu;
    SET_GPR_U32(ctx, 31, 0x240704u);
    ctx->pc = 0x240700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2406FCu;
    // 0x240700: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DF310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DF310u, 0x2406FCu, 0x240704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240704u;
label_240704:
    // 0x240704: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x240704u;
    {
        const bool branch_taken_0x240704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x240708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240704u;
        // 0x240708: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240704) {
            ctx->pc = 0x240748u;
            goto label_240748;
        }
    }
    ctx->pc = 0x24070Cu;
label_24070c:
    // 0x24070c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x24070cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x240710: 0x1602000d  bne         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x240710u;
    {
        const bool branch_taken_0x240710 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x240714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240710u;
        // 0x240714: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240710) {
            ctx->pc = 0x240748u;
            goto label_240748;
        }
    }
    ctx->pc = 0x240718u;
    // 0x240718: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x240718u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x24071c: 0xa790e0ac  sh          $s0, -0x1F54($gp)
    ctx->pc = 0x24071cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294959276), (uint16_t)GPR_U32(ctx, 16));
    // 0x240720: 0x8c62b6d0  lw          $v0, -0x4930($v1)
    ctx->pc = 0x240720u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90B6D0u));
    // 0x240724: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x240724u;
    {
        const bool branch_taken_0x240724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x240728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240724u;
        // 0x240728: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240724) {
            ctx->pc = 0x240748u;
            goto label_240748;
        }
    }
    ctx->pc = 0x24072Cu;
label_24072c:
    // 0x24072c: 0x2e020016  sltiu       $v0, $s0, 0x16
    ctx->pc = 0x24072cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
    // 0x240730: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x240730u;
    {
        const bool branch_taken_0x240730 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x240734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240730u;
        // 0x240734: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240730) {
            ctx->pc = 0x240744u;
            goto label_240744;
        }
    }
    ctx->pc = 0x240738u;
    // 0x240738: 0xa790e0ac  sh          $s0, -0x1F54($gp)
    ctx->pc = 0x240738u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294959276), (uint16_t)GPR_U32(ctx, 16));
    // 0x24073c: 0xc1a0e66  jal         func_683998
    ctx->pc = 0x24073Cu;
    SET_GPR_U32(ctx, 31, 0x240744u);
    ctx->pc = 0x240740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24073Cu;
    // 0x240740: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683998u, 0x24073Cu, 0x240744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240744u;
label_240744:
    // 0x240744: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x240744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_240748:
    // 0x240748: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x240748u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24074c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x24074Cu;
    SET_GPR_U32(ctx, 31, 0x240754u);
    ctx->pc = 0x240750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24074Cu;
    // 0x240750: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x24074Cu, 0x240754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240754u;
label_240754:
    // 0x240754: 0xc09052c  jal         func_2414B0
    ctx->pc = 0x240754u;
    SET_GPR_U32(ctx, 31, 0x24075Cu);
    ctx->pc = 0x2414B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2414B0u, 0x240754u, 0x24075Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24075Cu;
label_24075c:
    // 0x24075c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x24075cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x240760: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x240760u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x240764: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x240764u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x240768: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x240768u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24076c: 0x3e00008  jr          $ra
    ctx->pc = 0x24076Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x240770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24076Cu;
        // 0x240770: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24076Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x240774u;
    // 0x240774: 0x0  nop
    ctx->pc = 0x240774u;
    // NOP
}
