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

// Function: FUN_006fdbe8
// Address: 0x6fdbe8 - 0x6fdd08
void FUN_006fdbe8_0x6fdbe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fdbe8_0x6fdbe8");
#endif

    switch (ctx->pc) {
        case 0x6fdc50u: goto label_6fdc50;
        case 0x6fdc9cu: goto label_6fdc9c;
        case 0x6fdcb0u: goto label_6fdcb0;
        case 0x6fdcccu: goto label_6fdccc;
        case 0x6fdce0u: goto label_6fdce0;
        case 0x6fdcf0u: goto label_6fdcf0;
        default: break;
    }

    ctx->pc = 0x6fdbe8u;

    // 0x6fdbe8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6fdbe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6fdbec: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6fdbecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6fdbf0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6fdbf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6fdbf4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6fdbf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fdbf8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6fdbf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6fdbfc: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x6fdbfcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6fdc00: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6fdc00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6fdc04: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x6fdc04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fdc08: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6fdc08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6fdc0c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6fdc0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fdc10: 0x24492be8  addiu       $t1, $v0, 0x2BE8
    ctx->pc = 0x6fdc10u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 11240));
    // 0x6fdc14: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x6fdc14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6fdc18: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x6fdc18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6fdc1c: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x6fdc1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x6fdc20: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x6fdc20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x6fdc24: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x6fdc24u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x8F2BF4u));
    // 0x6fdc28: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6fdc28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6fdc2c: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6fdc2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6fdc30: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x6fdc30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6fdc34: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x6fdc34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6fdc38: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x6fdc38u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x6fdc3c: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x6fdc3cu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8F2BF5u));
    // 0x6fdc40: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x6fdc40u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x6fdc44: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x6fdc44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x6fdc48: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6FDC48u;
    SET_GPR_U32(ctx, 31, 0x6FDC50u);
    ctx->pc = 0x6FDC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FDC48u;
    // 0x6fdc4c: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6FDC48u, 0x6FDC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FDC50u;
label_6fdc50:
    // 0x6fdc50: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fdc50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fdc54: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x6fdc54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6fdc58: 0x24458328  addiu       $a1, $v0, -0x7CD8
    ctx->pc = 0x6fdc58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935336));
    // 0x6fdc5c: 0x12030009  beq         $s0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x6FDC5Cu;
    {
        const bool branch_taken_0x6fdc5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x6FDC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FDC5Cu;
        // 0x6fdc60: 0x8ca40008  lw          $a0, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fdc5c) {
            ctx->pc = 0x6FDC84u;
            goto label_6fdc84;
        }
    }
    ctx->pc = 0x6FDC64u;
    // 0x6fdc64: 0x2a020005  slti        $v0, $s0, 0x5
    ctx->pc = 0x6fdc64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x6fdc68: 0x5440001e  bnel        $v0, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x6FDC68u;
    {
        const bool branch_taken_0x6fdc68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6fdc68) {
            ctx->pc = 0x6FDC6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FDC68u;
            // 0x6fdc6c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FDCE4u;
            goto label_6fdce4;
        }
    }
    ctx->pc = 0x6FDC70u;
    // 0x6fdc70: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x6fdc70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6fdc74: 0x12020010  beq         $s0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6FDC74u;
    {
        const bool branch_taken_0x6fdc74 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6FDC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FDC74u;
        // 0x6fdc78: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fdc74) {
            ctx->pc = 0x6FDCB8u;
            goto label_6fdcb8;
        }
    }
    ctx->pc = 0x6FDC7Cu;
    // 0x6fdc7c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x6FDC7Cu;
    {
        const bool branch_taken_0x6fdc7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FDC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FDC7Cu;
        // 0x6fdc80: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fdc7c) {
            ctx->pc = 0x6FDCE4u;
            goto label_6fdce4;
        }
    }
    ctx->pc = 0x6FDC84u;
label_6fdc84:
    // 0x6fdc84: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x6fdc84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6fdc88: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x6fdc88u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x6fdc8c: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x6fdc8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x6fdc90: 0x26109fa8  addiu       $s0, $s0, -0x6058
    ctx->pc = 0x6fdc90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294942632));
    // 0x6fdc94: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x6FDC94u;
    SET_GPR_U32(ctx, 31, 0x6FDC9Cu);
    ctx->pc = 0x6FDC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FDC94u;
    // 0x6fdc98: 0xc44c0024  lwc1        $f12, 0x24($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x6FDC94u, 0x6FDC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FDC9Cu;
label_6fdc9c:
    // 0x6fdc9c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6fdc9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fdca0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x6fdca0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fdca4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6fdca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fdca8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6FDCA8u;
    SET_GPR_U32(ctx, 31, 0x6FDCB0u);
    ctx->pc = 0x6FDCACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FDCA8u;
    // 0x6fdcac: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6FDCA8u, 0x6FDCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FDCB0u;
label_6fdcb0:
    // 0x6fdcb0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6FDCB0u;
    {
        const bool branch_taken_0x6fdcb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FDCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FDCB0u;
        // 0x6fdcb4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fdcb0) {
            ctx->pc = 0x6FDCE4u;
            goto label_6fdce4;
        }
    }
    ctx->pc = 0x6FDCB8u;
label_6fdcb8:
    // 0x6fdcb8: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x6fdcb8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x6fdcbc: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x6fdcbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x6fdcc0: 0x26109fb0  addiu       $s0, $s0, -0x6050
    ctx->pc = 0x6fdcc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294942640));
    // 0x6fdcc4: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x6FDCC4u;
    SET_GPR_U32(ctx, 31, 0x6FDCCCu);
    ctx->pc = 0x6FDCC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FDCC4u;
    // 0x6fdcc8: 0xc44c000c  lwc1        $f12, 0xC($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x6FDCC4u, 0x6FDCCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FDCCCu;
label_6fdccc:
    // 0x6fdccc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6fdcccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fdcd0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x6fdcd0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fdcd4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6fdcd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fdcd8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6FDCD8u;
    SET_GPR_U32(ctx, 31, 0x6FDCE0u);
    ctx->pc = 0x6FDCDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FDCD8u;
    // 0x6fdcdc: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6FDCD8u, 0x6FDCE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FDCE0u;
label_6fdce0:
    // 0x6fdce0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6fdce0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6fdce4:
    // 0x6fdce4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6fdce4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fdce8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6FDCE8u;
    SET_GPR_U32(ctx, 31, 0x6FDCF0u);
    ctx->pc = 0x6FDCECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FDCE8u;
    // 0x6fdcec: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6FDCE8u, 0x6FDCF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FDCF0u;
label_6fdcf0:
    // 0x6fdcf0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6fdcf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6fdcf4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6fdcf4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6fdcf8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6fdcf8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6fdcfc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6fdcfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6fdd00: 0x3e00008  jr          $ra
    ctx->pc = 0x6FDD00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FDD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FDD00u;
        // 0x6fdd04: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FDD00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FDD08u;
}
