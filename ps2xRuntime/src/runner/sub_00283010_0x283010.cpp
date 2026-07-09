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

// Function: sub_00283010
// Address: 0x283010 - 0x283190
void sub_00283010_0x283010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00283010_0x283010");
#endif

    switch (ctx->pc) {
        case 0x283080u: goto label_283080;
        case 0x2830f8u: goto label_2830f8;
        case 0x283108u: goto label_283108;
        case 0x28313cu: goto label_28313c;
        case 0x283170u: goto label_283170;
        default: break;
    }

    ctx->pc = 0x283010u;

    // 0x283010: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x283010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x283014: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x283014u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x283018: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x283018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x28301c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x28301cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x283020: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x283020u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x283024: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x283024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x283028: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x283028u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x28302c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x28302cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x283030: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x283030u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283034: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x283034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x283038: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x283038u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28303c: 0x24493a90  addiu       $t1, $v0, 0x3A90
    ctx->pc = 0x28303cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 14992));
    // 0x283040: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x283040u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x283044: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x283044u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x283048: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x283048u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x28304c: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x28304cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x283050: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x283050u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x163A9Cu));
    // 0x283054: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x283054u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x283058: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x283058u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x28305c: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x28305cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x283060: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x283060u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x283064: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x283064u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x283068: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x283068u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x163A9Du));
    // 0x28306c: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x28306cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x283070: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x283070u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x283074: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x283074u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283078: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x283078u;
    SET_GPR_U32(ctx, 31, 0x283080u);
    ctx->pc = 0x28307Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283078u;
    // 0x28307c: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x283078u, 0x283080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283080u;
label_283080:
    // 0x283080: 0x9782f544  lhu         $v0, -0xABC($gp)
    ctx->pc = 0x283080u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294964548)));
    // 0x283084: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x283084u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x283088: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x283088u;
    {
        const bool branch_taken_0x283088 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28308Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283088u;
        // 0x28308c: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283088) {
            ctx->pc = 0x283100u;
            goto label_283100;
        }
    }
    ctx->pc = 0x283090u;
    // 0x283090: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x283090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x283094: 0x244656f8  addiu       $a2, $v0, 0x56F8
    ctx->pc = 0x283094u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 22264));
    // 0x283098: 0x1203000b  beq         $s0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x283098u;
    {
        const bool branch_taken_0x283098 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x28309Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283098u;
        // 0x28309c: 0xa4d10004  sh          $s1, 0x4($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283098) {
            ctx->pc = 0x2830C8u;
            goto label_2830c8;
        }
    }
    ctx->pc = 0x2830A0u;
    // 0x2830a0: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x2830a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2830a4: 0x1440002f  bnez        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x2830A4u;
    {
        const bool branch_taken_0x2830a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2830A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2830A4u;
        // 0x2830a8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2830a4) {
            ctx->pc = 0x283164u;
            goto label_283164;
        }
    }
    ctx->pc = 0x2830ACu;
    // 0x2830ac: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2830acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2830b0: 0x12020009  beq         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2830B0u;
    {
        const bool branch_taken_0x2830b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2830B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2830B0u;
        // 0x2830b4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2830b0) {
            ctx->pc = 0x2830D8u;
            goto label_2830d8;
        }
    }
    ctx->pc = 0x2830B8u;
    // 0x2830b8: 0x1202000b  beq         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2830B8u;
    {
        const bool branch_taken_0x2830b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2830BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2830B8u;
        // 0x2830bc: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2830b8) {
            ctx->pc = 0x2830E8u;
            goto label_2830e8;
        }
    }
    ctx->pc = 0x2830C0u;
    // 0x2830c0: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x2830C0u;
    {
        const bool branch_taken_0x2830c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2830C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2830C0u;
        // 0x2830c4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2830c0) {
            ctx->pc = 0x283168u;
            goto label_283168;
        }
    }
    ctx->pc = 0x2830C8u;
label_2830c8:
    // 0x2830c8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2830c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2830cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2830ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2830d0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2830D0u;
    {
        const bool branch_taken_0x2830d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2830D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2830D0u;
        // 0x2830d4: 0x24a53cc0  addiu       $a1, $a1, 0x3CC0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15552));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2830d0) {
            ctx->pc = 0x2830F0u;
            goto label_2830f0;
        }
    }
    ctx->pc = 0x2830D8u;
label_2830d8:
    // 0x2830d8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2830d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2830dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2830dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2830e0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2830E0u;
    {
        const bool branch_taken_0x2830e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2830E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2830E0u;
        // 0x2830e4: 0x24a53ce0  addiu       $a1, $a1, 0x3CE0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15584));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2830e0) {
            ctx->pc = 0x2830F0u;
            goto label_2830f0;
        }
    }
    ctx->pc = 0x2830E8u;
label_2830e8:
    // 0x2830e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2830e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2830ec: 0x24a53d00  addiu       $a1, $a1, 0x3D00
    ctx->pc = 0x2830ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15616));
label_2830f0:
    // 0x2830f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2830F0u;
    SET_GPR_U32(ctx, 31, 0x2830F8u);
    ctx->pc = 0x2830F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2830F0u;
    // 0x2830f4: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2830F0u, 0x2830F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2830F8u;
label_2830f8:
    // 0x2830f8: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x2830F8u;
    {
        const bool branch_taken_0x2830f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2830FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2830F8u;
        // 0x2830fc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2830f8) {
            ctx->pc = 0x283164u;
            goto label_283164;
        }
    }
    ctx->pc = 0x283100u;
label_283100:
    // 0x283100: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x283100u;
    SET_GPR_U32(ctx, 31, 0x283108u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x283100u, 0x283108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283108u;
label_283108:
    // 0x283108: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x283108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x28310c: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x28310Cu;
    {
        const bool branch_taken_0x28310c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x283110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28310Cu;
        // 0x283110: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28310c) {
            ctx->pc = 0x283134u;
            goto label_283134;
        }
    }
    ctx->pc = 0x283114u;
    // 0x283114: 0x2443ccf8  addiu       $v1, $v0, -0x3308
    ctx->pc = 0x283114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954232));
    // 0x283118: 0x8c44ccf8  lw          $a0, -0x3308($v0)
    ctx->pc = 0x283118u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954232)));
    // 0x28311c: 0x90650006  lbu         $a1, 0x6($v1)
    ctx->pc = 0x28311cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x283120: 0x94620004  lhu         $v0, 0x4($v1)
    ctx->pc = 0x283120u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x283124: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x283124u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x283128: 0xa7a20004  sh          $v0, 0x4($sp)
    ctx->pc = 0x283128u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x28312c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x28312Cu;
    {
        const bool branch_taken_0x28312c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x283130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28312Cu;
        // 0x283130: 0xa3a50006  sb          $a1, 0x6($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 6), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28312c) {
            ctx->pc = 0x283160u;
            goto label_283160;
        }
    }
    ctx->pc = 0x283134u;
label_283134:
    // 0x283134: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x283134u;
    SET_GPR_U32(ctx, 31, 0x28313Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x283134u, 0x28313Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28313Cu;
label_28313c:
    // 0x28313c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x28313cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x283140: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x283140u;
    {
        const bool branch_taken_0x283140 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x283144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283140u;
        // 0x283144: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283140) {
            ctx->pc = 0x283158u;
            goto label_283158;
        }
    }
    ctx->pc = 0x283148u;
    // 0x283148: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x283148u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x28314c: 0xdc43cd00  ld          $v1, -0x3300($v0)
    ctx->pc = 0x28314cu;
    SET_GPR_U64(ctx, 3, FAST_READ64(0x90CD00u));
    // 0x283150: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x283150u;
    {
        const bool branch_taken_0x283150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x283154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283150u;
        // 0x283154: 0xffa30000  sd          $v1, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283150) {
            ctx->pc = 0x283160u;
            goto label_283160;
        }
    }
    ctx->pc = 0x283158u;
label_283158:
    // 0x283158: 0x8c43cd08  lw          $v1, -0x32F8($v0)
    ctx->pc = 0x283158u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954248)));
    // 0x28315c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x28315cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_283160:
    // 0x283160: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x283160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_283164:
    // 0x283164: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x283164u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_283168:
    // 0x283168: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x283168u;
    SET_GPR_U32(ctx, 31, 0x283170u);
    ctx->pc = 0x28316Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283168u;
    // 0x28316c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x283168u, 0x283170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283170u;
label_283170:
    // 0x283170: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x283170u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x283174: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x283174u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x283178: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x283178u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x28317c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x28317cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x283180: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x283180u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x283184: 0x3e00008  jr          $ra
    ctx->pc = 0x283184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x283188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283184u;
        // 0x283188: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x283184u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28318Cu;
    // 0x28318c: 0x0  nop
    ctx->pc = 0x28318cu;
    // NOP
}
