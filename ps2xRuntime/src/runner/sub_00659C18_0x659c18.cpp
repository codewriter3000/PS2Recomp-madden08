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

// Function: sub_00659C18
// Address: 0x659c18 - 0x659d68
void sub_00659C18_0x659c18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00659C18_0x659c18");
#endif

    switch (ctx->pc) {
        case 0x659c94u: goto label_659c94;
        case 0x659cb4u: goto label_659cb4;
        case 0x659ce0u: goto label_659ce0;
        case 0x659cf4u: goto label_659cf4;
        case 0x659d38u: goto label_659d38;
        case 0x659d48u: goto label_659d48;
        default: break;
    }

    ctx->pc = 0x659c18u;

    // 0x659c18: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x659c18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x659c1c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x659c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x659c20: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x659c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x659c24: 0x24040025  addiu       $a0, $zero, 0x25
    ctx->pc = 0x659c24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x659c28: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x659c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x659c2c: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x659c2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x659c30: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x659c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x659c34: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x659c34u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x659c38: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x659c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x659c3c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x659c3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x659c40: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x659c40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x659c44: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x659c44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x659c48: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x659c48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x659c4c: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x659c4cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x659c50: 0x244c9ed0  addiu       $t4, $v0, -0x6130
    ctx->pc = 0x659c50u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942416));
    // 0x659c54: 0x69830007  ldl         $v1, 0x7($t4)
    ctx->pc = 0x659c54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x659c58: 0x6d830000  ldr         $v1, 0x0($t4)
    ctx->pc = 0x659c58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x659c5c: 0x698a000f  ldl         $t2, 0xF($t4)
    ctx->pc = 0x659c5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x659c60: 0x6d8a0008  ldr         $t2, 0x8($t4)
    ctx->pc = 0x659c60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x659c64: 0x698b0017  ldl         $t3, 0x17($t4)
    ctx->pc = 0x659c64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x659c68: 0x6d8b0010  ldr         $t3, 0x10($t4)
    ctx->pc = 0x659c68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x659c6c: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x659c6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x659c70: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x659c70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x659c74: 0xb3aa000f  sdl         $t2, 0xF($sp)
    ctx->pc = 0x659c74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x659c78: 0xb7aa0008  sdr         $t2, 0x8($sp)
    ctx->pc = 0x659c78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x659c7c: 0xb3ab0017  sdl         $t3, 0x17($sp)
    ctx->pc = 0x659c7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x659c80: 0xb7ab0010  sdr         $t3, 0x10($sp)
    ctx->pc = 0x659c80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x659c84: 0x8d830018  lw          $v1, 0x18($t4)
    ctx->pc = 0x659c84u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8C9EE8u));
    // 0x659c88: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x659c88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x659c8c: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x659C8Cu;
    SET_GPR_U32(ctx, 31, 0x659C94u);
    ctx->pc = 0x659C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x659C8Cu;
    // 0x659c90: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x659C8Cu, 0x659C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x659C94u;
label_659c94:
    // 0x659c94: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x659c94u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x659c98: 0x1240002b  beqz        $s2, . + 4 + (0x2B << 2)
    ctx->pc = 0x659C98u;
    {
        const bool branch_taken_0x659c98 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x659C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x659C98u;
        // 0x659c9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x659c98) {
            ctx->pc = 0x659D48u;
            goto label_659d48;
        }
    }
    ctx->pc = 0x659CA0u;
    // 0x659ca0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x659ca0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x659ca4: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x659ca4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x659ca8: 0x24a5b1f8  addiu       $a1, $a1, -0x4E08
    ctx->pc = 0x659ca8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947320));
    // 0x659cac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x659CACu;
    SET_GPR_U32(ctx, 31, 0x659CB4u);
    ctx->pc = 0x659CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x659CACu;
    // 0x659cb0: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x659CACu, 0x659CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x659CB4u;
label_659cb4:
    // 0x659cb4: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x659cb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x659cb8: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x659CB8u;
    {
        const bool branch_taken_0x659cb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x659CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x659CB8u;
        // 0x659cbc: 0xafa00028  sw          $zero, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x659cb8) {
            ctx->pc = 0x659D48u;
            goto label_659d48;
        }
    }
    ctx->pc = 0x659CC0u;
    // 0x659cc0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x659cc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x659cc4: 0x27b00028  addiu       $s0, $sp, 0x28
    ctx->pc = 0x659cc4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x659cc8: 0x8e280000  lw          $t0, 0x0($s1)
    ctx->pc = 0x659cc8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x659ccc: 0x24a5b230  addiu       $a1, $a1, -0x4DD0
    ctx->pc = 0x659cccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947376));
    // 0x659cd0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x659cd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x659cd4: 0x27a60024  addiu       $a2, $sp, 0x24
    ctx->pc = 0x659cd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x659cd8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x659CD8u;
    SET_GPR_U32(ctx, 31, 0x659CE0u);
    ctx->pc = 0x659CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x659CD8u;
    // 0x659cdc: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x659CD8u, 0x659CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x659CE0u;
label_659ce0:
    // 0x659ce0: 0x5440001a  bnel        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x659CE0u;
    {
        const bool branch_taken_0x659ce0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x659ce0) {
            ctx->pc = 0x659CE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x659CE0u;
            // 0x659ce4: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x659D4Cu;
            goto label_659d4c;
        }
    }
    ctx->pc = 0x659CE8u;
    // 0x659ce8: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x659ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x659cec: 0xc073afc  jal         func_1CEBF0
    ctx->pc = 0x659CECu;
    SET_GPR_U32(ctx, 31, 0x659CF4u);
    ctx->pc = 0x659CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x659CECu;
    // 0x659cf0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CEBF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEBF0u, 0x659CECu, 0x659CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x659CF4u;
label_659cf4:
    // 0x659cf4: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x659CF4u;
    {
        const bool branch_taken_0x659cf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x659CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x659CF4u;
        // 0x659cf8: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x659cf4) {
            ctx->pc = 0x659D4Cu;
            goto label_659d4c;
        }
    }
    ctx->pc = 0x659CFCu;
    // 0x659cfc: 0x8fa60028  lw          $a2, 0x28($sp)
    ctx->pc = 0x659cfcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x659d00: 0x50c00013  beql        $a2, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x659D00u;
    {
        const bool branch_taken_0x659d00 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x659d00) {
            ctx->pc = 0x659D04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x659D00u;
            // 0x659d04: 0x7bb10060  lq          $s1, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x659D50u;
            goto label_659d50;
        }
    }
    ctx->pc = 0x659D08u;
    // 0x659d08: 0x8fa50024  lw          $a1, 0x24($sp)
    ctx->pc = 0x659d08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x659d0c: 0x10a0000f  beqz        $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x659D0Cu;
    {
        const bool branch_taken_0x659d0c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x659D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x659D0Cu;
        // 0x659d10: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x659d0c) {
            ctx->pc = 0x659D4Cu;
            goto label_659d4c;
        }
    }
    ctx->pc = 0x659D14u;
    // 0x659d14: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x659d14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x659d18: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x659d18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x659d1c: 0xafa5000c  sw          $a1, 0xC($sp)
    ctx->pc = 0x659d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 5));
    // 0x659d20: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x659d20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x659d24: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x659d24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
    // 0x659d28: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x659d28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x659d2c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x659d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x659d30: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x659D30u;
    SET_GPR_U32(ctx, 31, 0x659D38u);
    ctx->pc = 0x659D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x659D30u;
    // 0x659d34: 0xafb20018  sw          $s2, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x659D30u, 0x659D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x659D38u;
label_659d38:
    // 0x659d38: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x659d38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x659d3c: 0x24040025  addiu       $a0, $zero, 0x25
    ctx->pc = 0x659d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x659d40: 0xc197db4  jal         func_65F6D0
    ctx->pc = 0x659D40u;
    SET_GPR_U32(ctx, 31, 0x659D48u);
    ctx->pc = 0x659D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x659D40u;
    // 0x659d44: 0x24057fff  addiu       $a1, $zero, 0x7FFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65F6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65F6D0u, 0x659D40u, 0x659D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x659D48u;
label_659d48:
    // 0x659d48: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x659d48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_659d4c:
    // 0x659d4c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x659d4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_659d50:
    // 0x659d50: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x659d50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x659d54: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x659d54u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x659d58: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x659d58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x659d5c: 0x3e00008  jr          $ra
    ctx->pc = 0x659D5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x659D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x659D5Cu;
        // 0x659d60: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x659D5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x659D64u;
    // 0x659d64: 0x0  nop
    ctx->pc = 0x659d64u;
    // NOP
}
