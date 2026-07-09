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

// Function: FUN_00231c38
// Address: 0x231c38 - 0x231d60
void FUN_00231c38_0x231c38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00231c38_0x231c38");
#endif

    switch (ctx->pc) {
        case 0x231ca8u: goto label_231ca8;
        case 0x231d20u: goto label_231d20;
        case 0x231d44u: goto label_231d44;
        default: break;
    }

    ctx->pc = 0x231c38u;

    // 0x231c38: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x231c38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x231c3c: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x231c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x231c40: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x231c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x231c44: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x231c44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x231c48: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x231c48u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x231c4c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x231c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x231c50: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x231c50u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x231c54: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x231c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x231c58: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x231c58u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231c5c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x231c5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x231c60: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x231c60u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231c64: 0x24497480  addiu       $t1, $v0, 0x7480
    ctx->pc = 0x231c64u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 29824));
    // 0x231c68: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x231c68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x231c6c: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x231c6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x231c70: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x231c70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x231c74: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x231c74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x231c78: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x231c78u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x14748Cu));
    // 0x231c7c: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x231c7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x231c80: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x231c80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x231c84: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x231c84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x231c88: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x231c88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x231c8c: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x231c8cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x231c90: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x231c90u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x14748Du));
    // 0x231c94: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x231c94u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x231c98: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x231c98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x231c9c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x231c9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231ca0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x231CA0u;
    SET_GPR_U32(ctx, 31, 0x231CA8u);
    ctx->pc = 0x231CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231CA0u;
    // 0x231ca4: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x231CA0u, 0x231CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231CA8u;
label_231ca8:
    // 0x231ca8: 0x9782dcb4  lhu         $v0, -0x234C($gp)
    ctx->pc = 0x231ca8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294958260)));
    // 0x231cac: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x231cacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x231cb0: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x231CB0u;
    {
        const bool branch_taken_0x231cb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x231CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231CB0u;
        // 0x231cb4: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231cb0) {
            ctx->pc = 0x231D28u;
            goto label_231d28;
        }
    }
    ctx->pc = 0x231CB8u;
    // 0x231cb8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x231cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x231cbc: 0x244647b8  addiu       $a2, $v0, 0x47B8
    ctx->pc = 0x231cbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 18360));
    // 0x231cc0: 0x1203000b  beq         $s0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x231CC0u;
    {
        const bool branch_taken_0x231cc0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x231CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231CC0u;
        // 0x231cc4: 0xa4d10004  sh          $s1, 0x4($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231cc0) {
            ctx->pc = 0x231CF0u;
            goto label_231cf0;
        }
    }
    ctx->pc = 0x231CC8u;
    // 0x231cc8: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x231cc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x231ccc: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x231CCCu;
    {
        const bool branch_taken_0x231ccc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x231CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231CCCu;
        // 0x231cd0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231ccc) {
            ctx->pc = 0x231D38u;
            goto label_231d38;
        }
    }
    ctx->pc = 0x231CD4u;
    // 0x231cd4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x231cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x231cd8: 0x12020009  beq         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x231CD8u;
    {
        const bool branch_taken_0x231cd8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x231CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231CD8u;
        // 0x231cdc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231cd8) {
            ctx->pc = 0x231D00u;
            goto label_231d00;
        }
    }
    ctx->pc = 0x231CE0u;
    // 0x231ce0: 0x1202000b  beq         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x231CE0u;
    {
        const bool branch_taken_0x231ce0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x231CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231CE0u;
        // 0x231ce4: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231ce0) {
            ctx->pc = 0x231D10u;
            goto label_231d10;
        }
    }
    ctx->pc = 0x231CE8u;
    // 0x231ce8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x231CE8u;
    {
        const bool branch_taken_0x231ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x231CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231CE8u;
        // 0x231cec: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231ce8) {
            ctx->pc = 0x231D3Cu;
            goto label_231d3c;
        }
    }
    ctx->pc = 0x231CF0u;
label_231cf0:
    // 0x231cf0: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x231cf0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x231cf4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x231cf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231cf8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x231CF8u;
    {
        const bool branch_taken_0x231cf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x231CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231CF8u;
        // 0x231cfc: 0x24a57710  addiu       $a1, $a1, 0x7710 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30480));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231cf8) {
            ctx->pc = 0x231D18u;
            goto label_231d18;
        }
    }
    ctx->pc = 0x231D00u;
label_231d00:
    // 0x231d00: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x231d00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x231d04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x231d04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231d08: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x231D08u;
    {
        const bool branch_taken_0x231d08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x231D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231D08u;
        // 0x231d0c: 0x24a57730  addiu       $a1, $a1, 0x7730 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231d08) {
            ctx->pc = 0x231D18u;
            goto label_231d18;
        }
    }
    ctx->pc = 0x231D10u;
label_231d10:
    // 0x231d10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x231d10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231d14: 0x24a57750  addiu       $a1, $a1, 0x7750
    ctx->pc = 0x231d14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30544));
label_231d18:
    // 0x231d18: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x231D18u;
    SET_GPR_U32(ctx, 31, 0x231D20u);
    ctx->pc = 0x231D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231D18u;
    // 0x231d1c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x231D18u, 0x231D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231D20u;
label_231d20:
    // 0x231d20: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x231D20u;
    {
        const bool branch_taken_0x231d20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x231D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231D20u;
        // 0x231d24: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231d20) {
            ctx->pc = 0x231D38u;
            goto label_231d38;
        }
    }
    ctx->pc = 0x231D28u;
label_231d28:
    // 0x231d28: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x231d28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x231d2c: 0x8c43b2d0  lw          $v1, -0x4D30($v0)
    ctx->pc = 0x231d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90B2D0u));
    // 0x231d30: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x231d30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x231d34: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x231d34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_231d38:
    // 0x231d38: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x231d38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_231d3c:
    // 0x231d3c: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x231D3Cu;
    SET_GPR_U32(ctx, 31, 0x231D44u);
    ctx->pc = 0x231D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231D3Cu;
    // 0x231d40: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x231D3Cu, 0x231D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231D44u;
label_231d44:
    // 0x231d44: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x231d44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x231d48: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x231d48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x231d4c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x231d4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x231d50: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x231d50u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x231d54: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x231d54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x231d58: 0x3e00008  jr          $ra
    ctx->pc = 0x231D58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x231D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231D58u;
        // 0x231d5c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231D58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x231D60u;
}
