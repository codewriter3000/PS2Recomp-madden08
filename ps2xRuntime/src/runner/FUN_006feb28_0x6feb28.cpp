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

// Function: FUN_006feb28
// Address: 0x6feb28 - 0x6fecb0
void FUN_006feb28_0x6feb28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006feb28_0x6feb28");
#endif

    switch (ctx->pc) {
        case 0x6feb98u: goto label_6feb98;
        case 0x6febf4u: goto label_6febf4;
        case 0x6fec54u: goto label_6fec54;
        case 0x6fec84u: goto label_6fec84;
        case 0x6fec94u: goto label_6fec94;
        default: break;
    }

    ctx->pc = 0x6feb28u;

    // 0x6feb28: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6feb28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6feb2c: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6feb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6feb30: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6feb30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6feb34: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6feb34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6feb38: 0x30b0ffff  andi        $s0, $a1, 0xFFFF
    ctx->pc = 0x6feb38u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x6feb3c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6feb3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6feb40: 0x3091ffff  andi        $s1, $a0, 0xFFFF
    ctx->pc = 0x6feb40u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6feb44: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6feb44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6feb48: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x6feb48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6feb4c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6feb4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6feb50: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x6feb50u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6feb54: 0x24492be8  addiu       $t1, $v0, 0x2BE8
    ctx->pc = 0x6feb54u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 11240));
    // 0x6feb58: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x6feb58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6feb5c: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x6feb5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6feb60: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x6feb60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x6feb64: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x6feb64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x6feb68: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x6feb68u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x8F2BF4u));
    // 0x6feb6c: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6feb6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6feb70: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6feb70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6feb74: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x6feb74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6feb78: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x6feb78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6feb7c: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x6feb7cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x6feb80: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x6feb80u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8F2BF5u));
    // 0x6feb84: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x6feb84u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x6feb88: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6feb88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6feb8c: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x6feb8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x6feb90: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6FEB90u;
    SET_GPR_U32(ctx, 31, 0x6FEB98u);
    ctx->pc = 0x6FEB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FEB90u;
    // 0x6feb94: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6FEB90u, 0x6FEB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FEB98u;
label_6feb98:
    // 0x6feb98: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6feb98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6feb9c: 0x2e230005  sltiu       $v1, $s1, 0x5
    ctx->pc = 0x6feb9cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x6feba0: 0x10600038  beqz        $v1, . + 4 + (0x38 << 2)
    ctx->pc = 0x6FEBA0u;
    {
        const bool branch_taken_0x6feba0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FEBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FEBA0u;
        // 0x6feba4: 0x2445e1a0  addiu       $a1, $v0, -0x1E60 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959520));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6feba0) {
            ctx->pc = 0x6FEC84u;
            goto label_6fec84;
        }
    }
    ctx->pc = 0x6FEBA8u;
    // 0x6feba8: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x6feba8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x6febac: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6febacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6febb0: 0x24423330  addiu       $v0, $v0, 0x3330
    ctx->pc = 0x6febb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13104));
    // 0x6febb4: 0x600013  mtlo        $v1
    ctx->pc = 0x6febb4u;
    ctx->lo = GPR_U64(ctx, 3);
    // 0x6febb8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6febb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6febbc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6febbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6febc0: 0x800008  jr          $a0
    ctx->pc = 0x6FEBC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6FEBC8u: goto label_6febc8;
            case 0x6FEBFCu: goto label_6febfc;
            case 0x6FEC84u: goto label_6fec84;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FEBC0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6FEBC8u;
label_6febc8:
    // 0x6febc8: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x6febc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6febcc: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x6febccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x6febd0: 0x72021000  madd        $v0, $s0, $v0
    ctx->pc = 0x6febd0u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6febd4: 0x24638370  addiu       $v1, $v1, -0x7C90
    ctx->pc = 0x6febd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935408));
    // 0x6febd8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6febd8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6febdc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6febdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6febe0: 0x24c69f08  addiu       $a2, $a2, -0x60F8
    ctx->pc = 0x6febe0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942472));
    // 0x6febe4: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x6febe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x6febe8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6febe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6febec: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6FEBECu;
    SET_GPR_U32(ctx, 31, 0x6FEBF4u);
    ctx->pc = 0x6FEBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FEBECu;
    // 0x6febf0: 0x8c470000  lw          $a3, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6FEBECu, 0x6FEBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FEBF4u;
label_6febf4:
    // 0x6febf4: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x6FEBF4u;
    {
        const bool branch_taken_0x6febf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FEBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FEBF4u;
        // 0x6febf8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6febf4) {
            ctx->pc = 0x6FEC88u;
            goto label_6fec88;
        }
    }
    ctx->pc = 0x6FEBFCu;
label_6febfc:
    // 0x6febfc: 0x90a30005  lbu         $v1, 0x5($a1)
    ctx->pc = 0x6febfcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
    // 0x6fec00: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6fec00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6fec04: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x6FEC04u;
    {
        const bool branch_taken_0x6fec04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6FEC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FEC04u;
        // 0x6fec08: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fec04) {
            ctx->pc = 0x6FEC5Cu;
            goto label_6fec5c;
        }
    }
    ctx->pc = 0x6FEC0Cu;
    // 0x6fec0c: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x6fec0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6fec10: 0x2409003c  addiu       $t1, $zero, 0x3C
    ctx->pc = 0x6fec10u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x6fec14: 0x72031800  madd        $v1, $s0, $v1
    ctx->pc = 0x6fec14u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6fec18: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x6fec18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x6fec1c: 0x24848370  addiu       $a0, $a0, -0x7C90
    ctx->pc = 0x6fec1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935408));
    // 0x6fec20: 0x51200001  beql        $t1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6FEC20u;
    {
        const bool branch_taken_0x6fec20 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x6fec20) {
            ctx->pc = 0x6FEC24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FEC20u;
            // 0x6fec24: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FEC28u;
            goto label_6fec28;
        }
    }
    ctx->pc = 0x6FEC28u;
label_6fec28:
    // 0x6fec28: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x6fec28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x6fec2c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6fec2cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6fec30: 0x24c69f88  addiu       $a2, $a2, -0x6078
    ctx->pc = 0x6fec30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942600));
    // 0x6fec34: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x6fec34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x6fec38: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x6fec38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x6fec3c: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x6fec3cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6fec40: 0xe9001b  divu        $zero, $a3, $t1
    ctx->pc = 0x6fec40u;
    { uint32_t divisor = GPR_U32(ctx, 9); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,7); } }
    // 0x6fec44: 0x3812  mflo        $a3
    ctx->pc = 0x6fec44u;
    SET_GPR_U64(ctx, 7, ctx->lo);
    // 0x6fec48: 0x4010  mfhi        $t0
    ctx->pc = 0x6fec48u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x6fec4c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6FEC4Cu;
    SET_GPR_U32(ctx, 31, 0x6FEC54u);
    ctx->pc = 0x6FEC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FEC4Cu;
    // 0x6fec50: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6FEC4Cu, 0x6FEC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FEC54u;
label_6fec54:
    // 0x6fec54: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6FEC54u;
    {
        const bool branch_taken_0x6fec54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FEC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FEC54u;
        // 0x6fec58: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fec54) {
            ctx->pc = 0x6FEC88u;
            goto label_6fec88;
        }
    }
    ctx->pc = 0x6FEC5Cu;
label_6fec5c:
    // 0x6fec5c: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x6fec5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x6fec60: 0x72021000  madd        $v0, $s0, $v0
    ctx->pc = 0x6fec60u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6fec64: 0x24638370  addiu       $v1, $v1, -0x7C90
    ctx->pc = 0x6fec64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935408));
    // 0x6fec68: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6fec68u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6fec6c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6fec6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fec70: 0x24c69f08  addiu       $a2, $a2, -0x60F8
    ctx->pc = 0x6fec70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942472));
    // 0x6fec74: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x6fec74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x6fec78: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6fec78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6fec7c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6FEC7Cu;
    SET_GPR_U32(ctx, 31, 0x6FEC84u);
    ctx->pc = 0x6FEC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FEC7Cu;
    // 0x6fec80: 0x8c470000  lw          $a3, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6FEC7Cu, 0x6FEC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FEC84u;
label_6fec84:
    // 0x6fec84: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6fec84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6fec88:
    // 0x6fec88: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6fec88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fec8c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6FEC8Cu;
    SET_GPR_U32(ctx, 31, 0x6FEC94u);
    ctx->pc = 0x6FEC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FEC8Cu;
    // 0x6fec90: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6FEC8Cu, 0x6FEC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FEC94u;
label_6fec94:
    // 0x6fec94: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6fec94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6fec98: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6fec98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6fec9c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6fec9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6feca0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6feca0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6feca4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6feca4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6feca8: 0x3e00008  jr          $ra
    ctx->pc = 0x6FECA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FECACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FECA8u;
        // 0x6fecac: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FECA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FECB0u;
}
