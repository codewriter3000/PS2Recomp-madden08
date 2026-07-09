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

// Function: FUN_00249998
// Address: 0x249998 - 0x249ae0
void FUN_00249998_0x249998(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00249998_0x249998");
#endif

    switch (ctx->pc) {
        case 0x249a00u: goto label_249a00;
        case 0x249a08u: goto label_249a08;
        case 0x249a10u: goto label_249a10;
        case 0x249a6cu: goto label_249a6c;
        case 0x249a80u: goto label_249a80;
        case 0x249a94u: goto label_249a94;
        case 0x249aa4u: goto label_249aa4;
        case 0x249ac8u: goto label_249ac8;
        default: break;
    }

    ctx->pc = 0x249998u;

    // 0x249998: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x249998u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x24999c: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x24999cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x2499a0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2499a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2499a4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2499a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2499a8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2499a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2499ac: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2499acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2499b0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2499b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2499b4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2499b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2499b8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2499b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2499bc: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x2499bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x2499c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2499c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2499c4: 0x244907f8  addiu       $t1, $v0, 0x7F8
    ctx->pc = 0x2499c4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 2040));
    // 0x2499c8: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x2499c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x2499cc: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x2499ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x2499d0: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x2499d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x2499d4: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x2499d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x2499d8: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x2499d8u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x150804u));
    // 0x2499dc: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x2499dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2499e0: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x2499e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2499e4: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x2499e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2499e8: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x2499e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2499ec: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x2499ecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x2499f0: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x2499f0u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x150805u));
    // 0x2499f4: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x2499f4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x2499f8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2499F8u;
    SET_GPR_U32(ctx, 31, 0x249A00u);
    ctx->pc = 0x2499FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2499F8u;
    // 0x2499fc: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2499F8u, 0x249A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249A00u;
label_249a00:
    // 0x249a00: 0xc1b711a  jal         func_6DC468
    ctx->pc = 0x249A00u;
    SET_GPR_U32(ctx, 31, 0x249A08u);
    ctx->pc = 0x6DC468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC468u, 0x249A00u, 0x249A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249A08u;
label_249a08:
    // 0x249a08: 0xc09286e  jal         func_24A1B8
    ctx->pc = 0x249A08u;
    SET_GPR_U32(ctx, 31, 0x249A10u);
    ctx->pc = 0x249A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249A08u;
    // 0x249a0c: 0x9784e496  lhu         $a0, -0x1B6A($gp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294960278)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24A1B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A1B8u, 0x249A08u, 0x249A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249A10u;
label_249a10:
    // 0x249a10: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x249a10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249a14: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x249a14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x249a18: 0x10820024  beq         $a0, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x249A18u;
    {
        const bool branch_taken_0x249a18 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x249A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249A18u;
        // 0x249a1c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249a18) {
            ctx->pc = 0x249AACu;
            goto label_249aac;
        }
    }
    ctx->pc = 0x249A20u;
    // 0x249a20: 0x12020014  beq         $s0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x249A20u;
    {
        const bool branch_taken_0x249a20 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x249A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249A20u;
        // 0x249a24: 0x2a020002  slti        $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x249a20) {
            ctx->pc = 0x249A74u;
            goto label_249a74;
        }
    }
    ctx->pc = 0x249A28u;
    // 0x249a28: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x249A28u;
    {
        const bool branch_taken_0x249a28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x249A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249A28u;
        // 0x249a2c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249a28) {
            ctx->pc = 0x249A40u;
            goto label_249a40;
        }
    }
    ctx->pc = 0x249A30u;
    // 0x249a30: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x249A30u;
    {
        const bool branch_taken_0x249a30 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x249A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249A30u;
        // 0x249a34: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249a30) {
            ctx->pc = 0x249A58u;
            goto label_249a58;
        }
    }
    ctx->pc = 0x249A38u;
    // 0x249a38: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x249A38u;
    {
        const bool branch_taken_0x249a38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249A38u;
        // 0x249a3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249a38) {
            ctx->pc = 0x249ABCu;
            goto label_249abc;
        }
    }
    ctx->pc = 0x249A40u;
label_249a40:
    // 0x249a40: 0x12020011  beq         $s0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x249A40u;
    {
        const bool branch_taken_0x249a40 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x249A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249A40u;
        // 0x249a44: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249a40) {
            ctx->pc = 0x249A88u;
            goto label_249a88;
        }
    }
    ctx->pc = 0x249A48u;
    // 0x249a48: 0x12020014  beq         $s0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x249A48u;
    {
        const bool branch_taken_0x249a48 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x249A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249A48u;
        // 0x249a4c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249a48) {
            ctx->pc = 0x249A9Cu;
            goto label_249a9c;
        }
    }
    ctx->pc = 0x249A50u;
    // 0x249a50: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x249A50u;
    {
        const bool branch_taken_0x249a50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249A50u;
        // 0x249a54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249a50) {
            ctx->pc = 0x249ABCu;
            goto label_249abc;
        }
    }
    ctx->pc = 0x249A58u;
label_249a58:
    // 0x249a58: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x249a58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249a5c: 0x24a50808  addiu       $a1, $a1, 0x808
    ctx->pc = 0x249a5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2056));
    // 0x249a60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x249a60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249a64: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x249A64u;
    SET_GPR_U32(ctx, 31, 0x249A6Cu);
    ctx->pc = 0x249A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249A64u;
    // 0x249a68: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x249A64u, 0x249A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249A6Cu;
label_249a6c:
    // 0x249a6c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x249A6Cu;
    {
        const bool branch_taken_0x249a6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249A6Cu;
        // 0x249a70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249a6c) {
            ctx->pc = 0x249ABCu;
            goto label_249abc;
        }
    }
    ctx->pc = 0x249A74u;
label_249a74:
    // 0x249a74: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x249a74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249a78: 0xc1b7210  jal         func_6DC840
    ctx->pc = 0x249A78u;
    SET_GPR_U32(ctx, 31, 0x249A80u);
    ctx->pc = 0x249A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249A78u;
    // 0x249a7c: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC840u, 0x249A78u, 0x249A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249A80u;
label_249a80:
    // 0x249a80: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x249A80u;
    {
        const bool branch_taken_0x249a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249A80u;
        // 0x249a84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249a80) {
            ctx->pc = 0x249ABCu;
            goto label_249abc;
        }
    }
    ctx->pc = 0x249A88u;
label_249a88:
    // 0x249a88: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x249a88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249a8c: 0xc1b8c5c  jal         func_6E3170
    ctx->pc = 0x249A8Cu;
    SET_GPR_U32(ctx, 31, 0x249A94u);
    ctx->pc = 0x249A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249A8Cu;
    // 0x249a90: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3170u, 0x249A8Cu, 0x249A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249A94u;
label_249a94:
    // 0x249a94: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x249A94u;
    {
        const bool branch_taken_0x249a94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249A94u;
        // 0x249a98: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249a94) {
            ctx->pc = 0x249ABCu;
            goto label_249abc;
        }
    }
    ctx->pc = 0x249A9Cu;
label_249a9c:
    // 0x249a9c: 0xc1b8c96  jal         func_6E3258
    ctx->pc = 0x249A9Cu;
    SET_GPR_U32(ctx, 31, 0x249AA4u);
    ctx->pc = 0x249AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249A9Cu;
    // 0x249aa0: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3258u, 0x249A9Cu, 0x249AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249AA4u;
label_249aa4:
    // 0x249aa4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x249AA4u;
    {
        const bool branch_taken_0x249aa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249AA4u;
        // 0x249aa8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249aa4) {
            ctx->pc = 0x249ABCu;
            goto label_249abc;
        }
    }
    ctx->pc = 0x249AACu;
label_249aac:
    // 0x249aac: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x249aacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x249ab0: 0x9443bc40  lhu         $v1, -0x43C0($v0)
    ctx->pc = 0x249ab0u;
    SET_GPR_U32(ctx, 3, (uint16_t)FAST_READ16(0x90BC40u));
    // 0x249ab4: 0xa7a30000  sh          $v1, 0x0($sp)
    ctx->pc = 0x249ab4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x249ab8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x249ab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_249abc:
    // 0x249abc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x249abcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249ac0: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x249AC0u;
    SET_GPR_U32(ctx, 31, 0x249AC8u);
    ctx->pc = 0x249AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249AC0u;
    // 0x249ac4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x249AC0u, 0x249AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249AC8u;
label_249ac8:
    // 0x249ac8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x249ac8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x249acc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x249accu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x249ad0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x249ad0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x249ad4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x249ad4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x249ad8: 0x3e00008  jr          $ra
    ctx->pc = 0x249AD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x249ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249AD8u;
        // 0x249adc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x249AD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x249AE0u;
}
