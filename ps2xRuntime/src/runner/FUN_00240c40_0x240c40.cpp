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

// Function: FUN_00240c40
// Address: 0x240c40 - 0x240dd0
void FUN_00240c40_0x240c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00240c40_0x240c40");
#endif

    switch (ctx->pc) {
        case 0x240cb0u: goto label_240cb0;
        case 0x240cf8u: goto label_240cf8;
        case 0x240d54u: goto label_240d54;
        case 0x240d7cu: goto label_240d7c;
        case 0x240d90u: goto label_240d90;
        case 0x240db4u: goto label_240db4;
        default: break;
    }

    ctx->pc = 0x240c40u;

    // 0x240c40: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x240c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x240c44: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x240c44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x240c48: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x240c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x240c4c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x240c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x240c50: 0x30b0ffff  andi        $s0, $a1, 0xFFFF
    ctx->pc = 0x240c50u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x240c54: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x240c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x240c58: 0x3091ffff  andi        $s1, $a0, 0xFFFF
    ctx->pc = 0x240c58u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x240c5c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x240c5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x240c60: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x240c60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240c64: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x240c64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x240c68: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x240c68u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240c6c: 0x2449c790  addiu       $t1, $v0, -0x3870
    ctx->pc = 0x240c6cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952848));
    // 0x240c70: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x240c70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x240c74: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x240c74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x240c78: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x240c78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x240c7c: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x240c7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x240c80: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x240c80u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x14C79Cu));
    // 0x240c84: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x240c84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x240c88: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x240c88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x240c8c: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x240c8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x240c90: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x240c90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x240c94: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x240c94u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x240c98: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x240c98u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x14C79Du));
    // 0x240c9c: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x240c9cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x240ca0: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x240ca0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x240ca4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x240ca4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240ca8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x240CA8u;
    SET_GPR_U32(ctx, 31, 0x240CB0u);
    ctx->pc = 0x240CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240CA8u;
    // 0x240cac: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x240CA8u, 0x240CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240CB0u;
label_240cb0:
    // 0x240cb0: 0x9382e0bc  lbu         $v0, -0x1F44($gp)
    ctx->pc = 0x240cb0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294959292)));
    // 0x240cb4: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x240CB4u;
    {
        const bool branch_taken_0x240cb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x240CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240CB4u;
        // 0x240cb8: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240cb4) {
            ctx->pc = 0x240D18u;
            goto label_240d18;
        }
    }
    ctx->pc = 0x240CBCu;
    // 0x240cbc: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x240cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x240cc0: 0x12220035  beq         $s1, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x240CC0u;
    {
        const bool branch_taken_0x240cc0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x240CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240CC0u;
        // 0x240cc4: 0x2e020011  sltiu       $v0, $s0, 0x11 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x240cc0) {
            ctx->pc = 0x240D98u;
            goto label_240d98;
        }
    }
    ctx->pc = 0x240CC8u;
    // 0x240cc8: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x240CC8u;
    {
        const bool branch_taken_0x240cc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x240CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240CC8u;
        // 0x240ccc: 0x3c020015  lui         $v0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240cc8) {
            ctx->pc = 0x240D98u;
            goto label_240d98;
        }
    }
    ctx->pc = 0x240CD0u;
    // 0x240cd0: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x240cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x240cd4: 0x2442e268  addiu       $v0, $v0, -0x1D98
    ctx->pc = 0x240cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959720));
    // 0x240cd8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x240cd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x240cdc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x240cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x240ce0: 0x24a5d790  addiu       $a1, $a1, -0x2870
    ctx->pc = 0x240ce0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956944));
    // 0x240ce4: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x240ce4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x240ce8: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x240ce8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240cec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x240cecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240cf0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x240CF0u;
    SET_GPR_U32(ctx, 31, 0x240CF8u);
    ctx->pc = 0x240CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240CF0u;
    // 0x240cf4: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x240CF0u, 0x240CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240CF8u;
label_240cf8:
    // 0x240cf8: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x240cf8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x240cfc: 0x10c0001b  beqz        $a2, . + 4 + (0x1B << 2)
    ctx->pc = 0x240CFCu;
    {
        const bool branch_taken_0x240cfc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x240D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240CFCu;
        // 0x240d00: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240cfc) {
            ctx->pc = 0x240D6Cu;
            goto label_240d6c;
        }
    }
    ctx->pc = 0x240D04u;
    // 0x240d04: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x240d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x240d08: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x240D08u;
    {
        const bool branch_taken_0x240d08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x240D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240D08u;
        // 0x240d0c: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240d08) {
            ctx->pc = 0x240D6Cu;
            goto label_240d6c;
        }
    }
    ctx->pc = 0x240D10u;
    // 0x240d10: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x240D10u;
    {
        const bool branch_taken_0x240d10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x240D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240D10u;
        // 0x240d14: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240d10) {
            ctx->pc = 0x240D88u;
            goto label_240d88;
        }
    }
    ctx->pc = 0x240D18u;
label_240d18:
    // 0x240d18: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x240d18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x240d1c: 0x1222001e  beq         $s1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x240D1Cu;
    {
        const bool branch_taken_0x240d1c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x240D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240D1Cu;
        // 0x240d20: 0x2e020016  sltiu       $v0, $s0, 0x16 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x240d1c) {
            ctx->pc = 0x240D98u;
            goto label_240d98;
        }
    }
    ctx->pc = 0x240D24u;
    // 0x240d24: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x240D24u;
    {
        const bool branch_taken_0x240d24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x240D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240D24u;
        // 0x240d28: 0x3c020015  lui         $v0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240d24) {
            ctx->pc = 0x240D98u;
            goto label_240d98;
        }
    }
    ctx->pc = 0x240D2Cu;
    // 0x240d2c: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x240d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x240d30: 0x2442e208  addiu       $v0, $v0, -0x1DF8
    ctx->pc = 0x240d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959624));
    // 0x240d34: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x240d34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x240d38: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x240d38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x240d3c: 0x24a5d7c0  addiu       $a1, $a1, -0x2840
    ctx->pc = 0x240d3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956992));
    // 0x240d40: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x240d40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x240d44: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x240d44u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240d48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x240d48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240d4c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x240D4Cu;
    SET_GPR_U32(ctx, 31, 0x240D54u);
    ctx->pc = 0x240D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240D4Cu;
    // 0x240d50: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x240D4Cu, 0x240D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240D54u;
label_240d54:
    // 0x240d54: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x240d54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x240d58: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x240D58u;
    {
        const bool branch_taken_0x240d58 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x240D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240D58u;
        // 0x240d5c: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240d58) {
            ctx->pc = 0x240D6Cu;
            goto label_240d6c;
        }
    }
    ctx->pc = 0x240D60u;
    // 0x240d60: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x240d60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x240d64: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x240D64u;
    {
        const bool branch_taken_0x240d64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x240D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240D64u;
        // 0x240d68: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240d64) {
            ctx->pc = 0x240D84u;
            goto label_240d84;
        }
    }
    ctx->pc = 0x240D6Cu;
label_240d6c:
    // 0x240d6c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x240d6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x240d70: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x240d70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240d74: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x240D74u;
    SET_GPR_U32(ctx, 31, 0x240D7Cu);
    ctx->pc = 0x240D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240D74u;
    // 0x240d78: 0x24a5b840  addiu       $a1, $a1, -0x47C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x240D74u, 0x240D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240D7Cu;
label_240d7c:
    // 0x240d7c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x240D7Cu;
    {
        const bool branch_taken_0x240d7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x240D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240D7Cu;
        // 0x240d80: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240d7c) {
            ctx->pc = 0x240DA8u;
            goto label_240da8;
        }
    }
    ctx->pc = 0x240D84u;
label_240d84:
    // 0x240d84: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x240d84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_240d88:
    // 0x240d88: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x240D88u;
    SET_GPR_U32(ctx, 31, 0x240D90u);
    ctx->pc = 0x240D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240D88u;
    // 0x240d8c: 0x24a5b690  addiu       $a1, $a1, -0x4970 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x240D88u, 0x240D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240D90u;
label_240d90:
    // 0x240d90: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x240D90u;
    {
        const bool branch_taken_0x240d90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x240D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240D90u;
        // 0x240d94: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240d90) {
            ctx->pc = 0x240DA8u;
            goto label_240da8;
        }
    }
    ctx->pc = 0x240D98u;
label_240d98:
    // 0x240d98: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x240d98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x240d9c: 0x9443b698  lhu         $v1, -0x4968($v0)
    ctx->pc = 0x240d9cu;
    SET_GPR_U32(ctx, 3, (uint16_t)FAST_READ16(0x90B698u));
    // 0x240da0: 0xa7a30000  sh          $v1, 0x0($sp)
    ctx->pc = 0x240da0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x240da4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x240da4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_240da8:
    // 0x240da8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x240da8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240dac: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x240DACu;
    SET_GPR_U32(ctx, 31, 0x240DB4u);
    ctx->pc = 0x240DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240DACu;
    // 0x240db0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x240DACu, 0x240DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240DB4u;
label_240db4:
    // 0x240db4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x240db4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x240db8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x240db8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x240dbc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x240dbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x240dc0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x240dc0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x240dc4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x240dc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x240dc8: 0x3e00008  jr          $ra
    ctx->pc = 0x240DC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x240DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240DC8u;
        // 0x240dcc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240DC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x240DD0u;
}
