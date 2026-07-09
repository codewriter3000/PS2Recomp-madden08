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

// Function: FUN_00299c30
// Address: 0x299c30 - 0x299fb8
void FUN_00299c30_0x299c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00299c30_0x299c30");
#endif

    switch (ctx->pc) {
        case 0x299d10u: goto label_299d10;
        case 0x299d50u: goto label_299d50;
        case 0x299d60u: goto label_299d60;
        case 0x299d70u: goto label_299d70;
        case 0x299dacu: goto label_299dac;
        case 0x299dbcu: goto label_299dbc;
        case 0x299dccu: goto label_299dcc;
        case 0x299decu: goto label_299dec;
        case 0x299e8cu: goto label_299e8c;
        case 0x299eb4u: goto label_299eb4;
        case 0x299f5cu: goto label_299f5c;
        case 0x299f84u: goto label_299f84;
        default: break;
    }

    ctx->pc = 0x299c30u;

    // 0x299c30: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x299c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x299c34: 0x3c030017  lui         $v1, 0x17
    ctx->pc = 0x299c34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)23 << 16));
    // 0x299c38: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x299c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x299c3c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x299c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x299c40: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x299c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x299c44: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x299c44u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299c48: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x299c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x299c4c: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x299c4cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299c50: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x299c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x299c54: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x299c54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299c58: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x299c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x299c5c: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x299c5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299c60: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x299c60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x299c64: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x299c64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299c68: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x299c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x299c6c: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x299c6cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299c70: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x299c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x299c74: 0x140a82d  daddu       $s5, $t2, $zero
    ctx->pc = 0x299c74u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299c78: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x299c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x299c7c: 0x160b02d  daddu       $s6, $t3, $zero
    ctx->pc = 0x299c7cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299c80: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x299c80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x299c84: 0x241e002a  addiu       $fp, $zero, 0x2A
    ctx->pc = 0x299c84u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x299c88: 0x24699fe8  addiu       $t1, $v1, -0x6018
    ctx->pc = 0x299c88u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942696));
    // 0x299c8c: 0x69250007  ldl         $a1, 0x7($t1)
    ctx->pc = 0x299c8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x299c90: 0x6d250000  ldr         $a1, 0x0($t1)
    ctx->pc = 0x299c90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x299c94: 0x6927000f  ldl         $a3, 0xF($t1)
    ctx->pc = 0x299c94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x299c98: 0x6d270008  ldr         $a3, 0x8($t1)
    ctx->pc = 0x299c98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x299c9c: 0xb3a50007  sdl         $a1, 0x7($sp)
    ctx->pc = 0x299c9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x299ca0: 0xb7a50000  sdr         $a1, 0x0($sp)
    ctx->pc = 0x299ca0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x299ca4: 0xb3a7000f  sdl         $a3, 0xF($sp)
    ctx->pc = 0x299ca4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x299ca8: 0xb7a70008  sdr         $a3, 0x8($sp)
    ctx->pc = 0x299ca8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x299cac: 0x1222000b  beq         $s1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x299CACu;
    {
        const bool branch_taken_0x299cac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x299CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299CACu;
        // 0x299cb0: 0x280802d  daddu       $s0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299cac) {
            ctx->pc = 0x299CDCu;
            goto label_299cdc;
        }
    }
    ctx->pc = 0x299CB4u;
    // 0x299cb4: 0x5220000b  beql        $s1, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x299CB4u;
    {
        const bool branch_taken_0x299cb4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x299cb4) {
            ctx->pc = 0x299CB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x299CB4u;
            // 0x299cb8: 0x3c030088  lui         $v1, 0x88 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x299CE4u;
            goto label_299ce4;
        }
    }
    ctx->pc = 0x299CBCu;
    // 0x299cbc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x299cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x299cc0: 0x52220006  beql        $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x299CC0u;
    {
        const bool branch_taken_0x299cc0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x299cc0) {
            ctx->pc = 0x299CC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x299CC0u;
            // 0x299cc4: 0x2610000b  addiu       $s0, $s0, 0xB (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x299CDCu;
            goto label_299cdc;
        }
    }
    ctx->pc = 0x299CC8u;
    // 0x299cc8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x299cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x299ccc: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x299CCCu;
    {
        const bool branch_taken_0x299ccc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x299CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299CCCu;
        // 0x299cd0: 0x3c030088  lui         $v1, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299ccc) {
            ctx->pc = 0x299CE4u;
            goto label_299ce4;
        }
    }
    ctx->pc = 0x299CD4u;
    // 0x299cd4: 0x2610000b  addiu       $s0, $s0, 0xB
    ctx->pc = 0x299cd4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 11));
    // 0x299cd8: 0x2610000b  addiu       $s0, $s0, 0xB
    ctx->pc = 0x299cd8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 11));
label_299cdc:
    // 0x299cdc: 0x2610000d  addiu       $s0, $s0, 0xD
    ctx->pc = 0x299cdcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 13));
    // 0x299ce0: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x299ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
label_299ce4:
    // 0x299ce4: 0x2407000c  addiu       $a3, $zero, 0xC
    ctx->pc = 0x299ce4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x299ce8: 0x24636008  addiu       $v1, $v1, 0x6008
    ctx->pc = 0x299ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24584));
    // 0x299cec: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x299cecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x299cf0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x299cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x299cf4: 0x2873818  mult        $a3, $s4, $a3
    ctx->pc = 0x299cf4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x299cf8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x299cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x299cfc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x299cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x299d00: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x299d00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x299d04: 0xe33821  addu        $a3, $a3, $v1
    ctx->pc = 0x299d04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x299d08: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x299D08u;
    SET_GPR_U32(ctx, 31, 0x299D10u);
    ctx->pc = 0x299D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x299D08u;
    // 0x299d0c: 0x8ce50004  lw          $a1, 0x4($a3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x299D08u, 0x299D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x299D10u;
label_299d10:
    // 0x299d10: 0x8f82fc20  lw          $v0, -0x3E0($gp)
    ctx->pc = 0x299d10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966304)));
    // 0x299d14: 0x8f84fc24  lw          $a0, -0x3DC($gp)
    ctx->pc = 0x299d14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966308)));
    // 0x299d18: 0x5e1018  mult        $v0, $v0, $fp
    ctx->pc = 0x299d18u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x299d1c: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x299D1Cu;
    {
        const bool branch_taken_0x299d1c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x299D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299D1Cu;
        // 0x299d20: 0x21100  sll         $v0, $v0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299d1c) {
            ctx->pc = 0x299D38u;
            goto label_299d38;
        }
    }
    ctx->pc = 0x299D24u;
    // 0x299d24: 0x2fe2818  mult        $a1, $s7, $fp
    ctx->pc = 0x299d24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x299d28: 0xb01821  addu        $v1, $a1, $s0
    ctx->pc = 0x299d28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x299d2c: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x299d2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x299d30: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x299D30u;
    {
        const bool branch_taken_0x299d30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x299D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299D30u;
        // 0x299d34: 0x39100  sll         $s2, $v1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299d30) {
            ctx->pc = 0x299D78u;
            goto label_299d78;
        }
    }
    ctx->pc = 0x299D38u;
label_299d38:
    // 0x299d38: 0x3c100017  lui         $s0, 0x17
    ctx->pc = 0x299d38u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)23 << 16));
    // 0x299d3c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x299d3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299d40: 0x26109ff8  addiu       $s0, $s0, -0x6008
    ctx->pc = 0x299d40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294942712));
    // 0x299d44: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x299d44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299d48: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x299D48u;
    SET_GPR_U32(ctx, 31, 0x299D50u);
    ctx->pc = 0x299D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x299D48u;
    // 0x299d4c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x299D48u, 0x299D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x299D50u;
label_299d50:
    // 0x299d50: 0x8fa600c0  lw          $a2, 0xC0($sp)
    ctx->pc = 0x299d50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x299d54: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x299d54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299d58: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x299D58u;
    SET_GPR_U32(ctx, 31, 0x299D60u);
    ctx->pc = 0x299D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x299D58u;
    // 0x299d5c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x299D58u, 0x299D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x299D60u;
label_299d60:
    // 0x299d60: 0x8fa400c8  lw          $a0, 0xC8($sp)
    ctx->pc = 0x299d60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x299d64: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x299d64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299d68: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x299D68u;
    SET_GPR_U32(ctx, 31, 0x299D70u);
    ctx->pc = 0x299D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x299D68u;
    // 0x299d6c: 0x8fa600d0  lw          $a2, 0xD0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x299D68u, 0x299D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x299D70u;
label_299d70:
    // 0x299d70: 0x10000085  b           . + 4 + (0x85 << 2)
    ctx->pc = 0x299D70u;
    {
        const bool branch_taken_0x299d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x299D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299D70u;
        // 0x299d74: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299d70) {
            ctx->pc = 0x299F88u;
            goto label_299f88;
        }
    }
    ctx->pc = 0x299D78u;
label_299d78:
    // 0x299d78: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x299d78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x299d7c: 0x2442021  addu        $a0, $s2, $a0
    ctx->pc = 0x299d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x299d80: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x299d80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x299d84: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x299d84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x299d88: 0x54620012  bnel        $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x299D88u;
    {
        const bool branch_taken_0x299d88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x299d88) {
            ctx->pc = 0x299D8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x299D88u;
            // 0x299d8c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x299DD4u;
            goto label_299dd4;
        }
    }
    ctx->pc = 0x299D90u;
    // 0x299d90: 0x3c100017  lui         $s0, 0x17
    ctx->pc = 0x299d90u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)23 << 16));
    // 0x299d94: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x299d94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299d98: 0x26109ff8  addiu       $s0, $s0, -0x6008
    ctx->pc = 0x299d98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294942712));
    // 0x299d9c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x299d9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299da0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x299da0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299da4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x299DA4u;
    SET_GPR_U32(ctx, 31, 0x299DACu);
    ctx->pc = 0x299DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x299DA4u;
    // 0x299da8: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x299DA4u, 0x299DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x299DACu;
label_299dac:
    // 0x299dac: 0x8fa600c0  lw          $a2, 0xC0($sp)
    ctx->pc = 0x299dacu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x299db0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x299db0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299db4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x299DB4u;
    SET_GPR_U32(ctx, 31, 0x299DBCu);
    ctx->pc = 0x299DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x299DB4u;
    // 0x299db8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x299DB4u, 0x299DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x299DBCu;
label_299dbc:
    // 0x299dbc: 0x8fa400c8  lw          $a0, 0xC8($sp)
    ctx->pc = 0x299dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x299dc0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x299dc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299dc4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x299DC4u;
    SET_GPR_U32(ctx, 31, 0x299DCCu);
    ctx->pc = 0x299DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x299DC4u;
    // 0x299dc8: 0x8fa600d0  lw          $a2, 0xD0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x299DC4u, 0x299DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x299DCCu;
label_299dcc:
    // 0x299dcc: 0x1000006e  b           . + 4 + (0x6E << 2)
    ctx->pc = 0x299DCCu;
    {
        const bool branch_taken_0x299dcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x299DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299DCCu;
        // 0x299dd0: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299dcc) {
            ctx->pc = 0x299F88u;
            goto label_299f88;
        }
    }
    ctx->pc = 0x299DD4u;
label_299dd4:
    // 0x299dd4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x299dd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299dd8: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x299dd8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299ddc: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x299ddcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299de0: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x299de0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299de4: 0xc0a6544  jal         func_299510
    ctx->pc = 0x299DE4u;
    SET_GPR_U32(ctx, 31, 0x299DECu);
    ctx->pc = 0x299DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x299DE4u;
    // 0x299de8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x299510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x299510u, 0x299DE4u, 0x299DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x299DECu;
label_299dec:
    // 0x299dec: 0x8f83fc24  lw          $v1, -0x3DC($gp)
    ctx->pc = 0x299decu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966308)));
    // 0x299df0: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x299df0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x299df4: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x299DF4u;
    {
        const bool branch_taken_0x299df4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x299df4) {
            ctx->pc = 0x299DF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x299DF4u;
            // 0x299df8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x299DFCu;
            goto label_299dfc;
        }
    }
    ctx->pc = 0x299DFCu;
label_299dfc:
    // 0x299dfc: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x299dfcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x299e00: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x299e00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x299e04: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x299e04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x299e08: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x299e08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x299e0c: 0x44001b  divu        $zero, $v0, $a0
    ctx->pc = 0x299e0cu;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x299e10: 0x3843000b  xori        $v1, $v0, 0xB
    ctx->pc = 0x299e10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)11);
    // 0x299e14: 0x3844000c  xori        $a0, $v0, 0xC
    ctx->pc = 0x299e14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)12);
    // 0x299e18: 0x3842000d  xori        $v0, $v0, 0xD
    ctx->pc = 0x299e18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)13);
    // 0x299e1c: 0x2810  mfhi        $a1
    ctx->pc = 0x299e1cu;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x299e20: 0xa5400b  movn        $t0, $a1, $a1
    ctx->pc = 0x299e20u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 5));
    // 0x299e24: 0xc3400a  movz        $t0, $a2, $v1
    ctx->pc = 0x299e24u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 6));
    // 0x299e28: 0xc4400a  movz        $t0, $a2, $a0
    ctx->pc = 0x299e28u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 6));
    // 0x299e2c: 0xc2400a  movz        $t0, $a2, $v0
    ctx->pc = 0x299e2cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 6));
    // 0x299e30: 0x2d030004  sltiu       $v1, $t0, 0x4
    ctx->pc = 0x299e30u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x299e34: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x299E34u;
    {
        const bool branch_taken_0x299e34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x299E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299E34u;
        // 0x299e38: 0x2502ffff  addiu       $v0, $t0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299e34) {
            ctx->pc = 0x299E44u;
            goto label_299e44;
        }
    }
    ctx->pc = 0x299E3Cu;
    // 0x299e3c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x299E3Cu;
    {
        const bool branch_taken_0x299e3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x299E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299E3Cu;
        // 0x299e40: 0x304300ff  andi        $v1, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x299e3c) {
            ctx->pc = 0x299E48u;
            goto label_299e48;
        }
    }
    ctx->pc = 0x299E44u;
label_299e44:
    // 0x299e44: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x299e44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_299e48:
    // 0x299e48: 0x2fe2018  mult        $a0, $s7, $fp
    ctx->pc = 0x299e48u;
    { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x299e4c: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x299e4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299e50: 0x901021  addu        $v0, $a0, $s0
    ctx->pc = 0x299e50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x299e54: 0x8f84fc24  lw          $a0, -0x3DC($gp)
    ctx->pc = 0x299e54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966308)));
    // 0x299e58: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x299e58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x299e5c: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x299e5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x299e60: 0x9083000c  lbu         $v1, 0xC($a0)
    ctx->pc = 0x299e60u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x299e64: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x299E64u;
    {
        const bool branch_taken_0x299e64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x299E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299E64u;
        // 0x299e68: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299e64) {
            ctx->pc = 0x299E94u;
            goto label_299e94;
        }
    }
    ctx->pc = 0x299E6Cu;
    // 0x299e6c: 0x8c870004  lw          $a3, 0x4($a0)
    ctx->pc = 0x299e6cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x299e70: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x299e70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x299e74: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x299e74u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x299e78: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x299e78u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x299e7c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x299e7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299e80: 0x8fa500c0  lw          $a1, 0xC0($sp)
    ctx->pc = 0x299e80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x299e84: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x299E84u;
    SET_GPR_U32(ctx, 31, 0x299E8Cu);
    ctx->pc = 0x299E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x299E84u;
    // 0x299e88: 0x24c6a008  addiu       $a2, $a2, -0x5FF8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942728));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x299E84u, 0x299E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x299E8Cu;
label_299e8c:
    // 0x299e8c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x299E8Cu;
    {
        const bool branch_taken_0x299e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x299E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299E8Cu;
        // 0x299e90: 0x2fe1018  mult        $v0, $s7, $fp (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x299e8c) {
            ctx->pc = 0x299EB8u;
            goto label_299eb8;
        }
    }
    ctx->pc = 0x299E94u;
label_299e94:
    // 0x299e94: 0x8c870004  lw          $a3, 0x4($a0)
    ctx->pc = 0x299e94u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x299e98: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x299e98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x299e9c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x299e9cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x299ea0: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x299ea0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x299ea4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x299ea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299ea8: 0x8fa500c0  lw          $a1, 0xC0($sp)
    ctx->pc = 0x299ea8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x299eac: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x299EACu;
    SET_GPR_U32(ctx, 31, 0x299EB4u);
    ctx->pc = 0x299EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x299EACu;
    // 0x299eb0: 0x24c6d3c8  addiu       $a2, $a2, -0x2C38 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294955976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x299EACu, 0x299EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x299EB4u;
label_299eb4:
    // 0x299eb4: 0x2fe1018  mult        $v0, $s7, $fp
    ctx->pc = 0x299eb4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_299eb8:
    // 0x299eb8: 0x8f85fc24  lw          $a1, -0x3DC($gp)
    ctx->pc = 0x299eb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966308)));
    // 0x299ebc: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x299ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x299ec0: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x299ec0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x299ec4: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x299EC4u;
    {
        const bool branch_taken_0x299ec4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x299ec4) {
            ctx->pc = 0x299EC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x299EC4u;
            // 0x299ec8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x299ECCu;
            goto label_299ecc;
        }
    }
    ctx->pc = 0x299ECCu;
label_299ecc:
    // 0x299ecc: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x299eccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299ed0: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x299ed0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x299ed4: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x299ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x299ed8: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x299ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x299edc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x299edcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x299ee0: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x299ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x299ee4: 0x44001b  divu        $zero, $v0, $a0
    ctx->pc = 0x299ee4u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x299ee8: 0x3843000b  xori        $v1, $v0, 0xB
    ctx->pc = 0x299ee8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)11);
    // 0x299eec: 0x3844000c  xori        $a0, $v0, 0xC
    ctx->pc = 0x299eecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)12);
    // 0x299ef0: 0x3842000d  xori        $v0, $v0, 0xD
    ctx->pc = 0x299ef0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)13);
    // 0x299ef4: 0x2810  mfhi        $a1
    ctx->pc = 0x299ef4u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x299ef8: 0xa5400b  movn        $t0, $a1, $a1
    ctx->pc = 0x299ef8u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 5));
    // 0x299efc: 0xc3400a  movz        $t0, $a2, $v1
    ctx->pc = 0x299efcu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 6));
    // 0x299f00: 0xc4400a  movz        $t0, $a2, $a0
    ctx->pc = 0x299f00u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 6));
    // 0x299f04: 0xc2400a  movz        $t0, $a2, $v0
    ctx->pc = 0x299f04u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 6));
    // 0x299f08: 0x2d030004  sltiu       $v1, $t0, 0x4
    ctx->pc = 0x299f08u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x299f0c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x299F0Cu;
    {
        const bool branch_taken_0x299f0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x299F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299F0Cu;
        // 0x299f10: 0x2502ffff  addiu       $v0, $t0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299f0c) {
            ctx->pc = 0x299F1Cu;
            goto label_299f1c;
        }
    }
    ctx->pc = 0x299F14u;
    // 0x299f14: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x299F14u;
    {
        const bool branch_taken_0x299f14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x299F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299F14u;
        // 0x299f18: 0x304500ff  andi        $a1, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x299f14) {
            ctx->pc = 0x299F20u;
            goto label_299f20;
        }
    }
    ctx->pc = 0x299F1Cu;
label_299f1c:
    // 0x299f1c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x299f1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_299f20:
    // 0x299f20: 0x2fe1818  mult        $v1, $s7, $fp
    ctx->pc = 0x299f20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x299f24: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x299f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x299f28: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x299f28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x299f2c: 0x472021  addu        $a0, $v0, $a3
    ctx->pc = 0x299f2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x299f30: 0x9083000d  lbu         $v1, 0xD($a0)
    ctx->pc = 0x299f30u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
    // 0x299f34: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x299F34u;
    {
        const bool branch_taken_0x299f34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x299F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299F34u;
        // 0x299f38: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299f34) {
            ctx->pc = 0x299F64u;
            goto label_299f64;
        }
    }
    ctx->pc = 0x299F3Cu;
    // 0x299f3c: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x299f3cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x299f40: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x299f40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x299f44: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x299f44u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x299f48: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x299f48u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x299f4c: 0x24c6a008  addiu       $a2, $a2, -0x5FF8
    ctx->pc = 0x299f4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942728));
    // 0x299f50: 0x8fa400c8  lw          $a0, 0xC8($sp)
    ctx->pc = 0x299f50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x299f54: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x299F54u;
    SET_GPR_U32(ctx, 31, 0x299F5Cu);
    ctx->pc = 0x299F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x299F54u;
    // 0x299f58: 0x8fa500d0  lw          $a1, 0xD0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x299F54u, 0x299F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x299F5Cu;
label_299f5c:
    // 0x299f5c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x299F5Cu;
    {
        const bool branch_taken_0x299f5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x299F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299F5Cu;
        // 0x299f60: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299f5c) {
            ctx->pc = 0x299F88u;
            goto label_299f88;
        }
    }
    ctx->pc = 0x299F64u;
label_299f64:
    // 0x299f64: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x299f64u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x299f68: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x299f68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x299f6c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x299f6cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x299f70: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x299f70u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x299f74: 0x24c6d3c8  addiu       $a2, $a2, -0x2C38
    ctx->pc = 0x299f74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294955976));
    // 0x299f78: 0x8fa400c8  lw          $a0, 0xC8($sp)
    ctx->pc = 0x299f78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x299f7c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x299F7Cu;
    SET_GPR_U32(ctx, 31, 0x299F84u);
    ctx->pc = 0x299F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x299F7Cu;
    // 0x299f80: 0x8fa500d0  lw          $a1, 0xD0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x299F7Cu, 0x299F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x299F84u;
label_299f84:
    // 0x299f84: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x299f84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_299f88:
    // 0x299f88: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x299f88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x299f8c: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x299f8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x299f90: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x299f90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x299f94: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x299f94u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x299f98: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x299f98u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x299f9c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x299f9cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x299fa0: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x299fa0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x299fa4: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x299fa4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x299fa8: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x299fa8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x299fac: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x299facu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x299fb0: 0x3e00008  jr          $ra
    ctx->pc = 0x299FB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x299FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299FB0u;
        // 0x299fb4: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x299FB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x299FB8u;
}
