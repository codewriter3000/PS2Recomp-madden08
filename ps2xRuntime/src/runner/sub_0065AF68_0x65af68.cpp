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

// Function: sub_0065AF68
// Address: 0x65af68 - 0x65b078
void sub_0065AF68_0x65af68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0065AF68_0x65af68");
#endif

    switch (ctx->pc) {
        case 0x65afd4u: goto label_65afd4;
        case 0x65aff8u: goto label_65aff8;
        case 0x65b01cu: goto label_65b01c;
        case 0x65b04cu: goto label_65b04c;
        case 0x65b05cu: goto label_65b05c;
        default: break;
    }

    ctx->pc = 0x65af68u;

    // 0x65af68: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x65af68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x65af6c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65af6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x65af70: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x65af70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x65af74: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x65af74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x65af78: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x65af78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65af7c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x65af7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x65af80: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x65af80u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65af84: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x65af84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x65af88: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x65af88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x65af8c: 0x24479ed0  addiu       $a3, $v0, -0x6130
    ctx->pc = 0x65af8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942416));
    // 0x65af90: 0x68e30007  ldl         $v1, 0x7($a3)
    ctx->pc = 0x65af90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x65af94: 0x6ce30000  ldr         $v1, 0x0($a3)
    ctx->pc = 0x65af94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x65af98: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x65af98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x65af9c: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x65af9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x65afa0: 0x68e60017  ldl         $a2, 0x17($a3)
    ctx->pc = 0x65afa0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x65afa4: 0x6ce60010  ldr         $a2, 0x10($a3)
    ctx->pc = 0x65afa4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x65afa8: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x65afa8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65afac: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x65afacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65afb0: 0xb3a5000f  sdl         $a1, 0xF($sp)
    ctx->pc = 0x65afb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65afb4: 0xb7a50008  sdr         $a1, 0x8($sp)
    ctx->pc = 0x65afb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65afb8: 0xb3a60017  sdl         $a2, 0x17($sp)
    ctx->pc = 0x65afb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65afbc: 0xb7a60010  sdr         $a2, 0x10($sp)
    ctx->pc = 0x65afbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65afc0: 0x8ce30018  lw          $v1, 0x18($a3)
    ctx->pc = 0x65afc0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8C9EE8u));
    // 0x65afc4: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x65afc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x65afc8: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x65afc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x65afcc: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x65AFCCu;
    SET_GPR_U32(ctx, 31, 0x65AFD4u);
    ctx->pc = 0x65AFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65AFCCu;
    // 0x65afd0: 0xa3a00020  sb          $zero, 0x20($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x65AFCCu, 0x65AFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65AFD4u;
label_65afd4:
    // 0x65afd4: 0x54400022  bnel        $v0, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x65AFD4u;
    {
        const bool branch_taken_0x65afd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x65afd4) {
            ctx->pc = 0x65AFD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x65AFD4u;
            // 0x65afd8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x65B060u;
            goto label_65b060;
        }
    }
    ctx->pc = 0x65AFDCu;
    // 0x65afdc: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x65afdcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x65afe0: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x65afe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x65afe4: 0x8e07000c  lw          $a3, 0xC($s0)
    ctx->pc = 0x65afe4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x65afe8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x65afe8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65afec: 0x93a80020  lbu         $t0, 0x20($sp)
    ctx->pc = 0x65afecu;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x65aff0: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x65AFF0u;
    SET_GPR_U32(ctx, 31, 0x65AFF8u);
    ctx->pc = 0x65AFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65AFF0u;
    // 0x65aff4: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x65AFF0u, 0x65AFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65AFF8u;
label_65aff8:
    // 0x65aff8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x65aff8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65affc: 0x12200017  beqz        $s1, . + 4 + (0x17 << 2)
    ctx->pc = 0x65AFFCu;
    {
        const bool branch_taken_0x65affc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x65B000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65AFFCu;
        // 0x65b000: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65affc) {
            ctx->pc = 0x65B05Cu;
            goto label_65b05c;
        }
    }
    ctx->pc = 0x65B004u;
    // 0x65b004: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65b004u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65b008: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x65b008u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x65b00c: 0x24a5b6f8  addiu       $a1, $a1, -0x4908
    ctx->pc = 0x65b00cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948600));
    // 0x65b010: 0x27a60022  addiu       $a2, $sp, 0x22
    ctx->pc = 0x65b010u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 34));
    // 0x65b014: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65B014u;
    SET_GPR_U32(ctx, 31, 0x65B01Cu);
    ctx->pc = 0x65B018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B014u;
    // 0x65b018: 0x2408000e  addiu       $t0, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65B014u, 0x65B01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B01Cu;
label_65b01c:
    // 0x65b01c: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x65B01Cu;
    {
        const bool branch_taken_0x65b01c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x65b01c) {
            ctx->pc = 0x65B020u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x65B01Cu;
            // 0x65b020: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x65B060u;
            goto label_65b060;
        }
    }
    ctx->pc = 0x65B024u;
    // 0x65b024: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x65b024u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x65b028: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65b028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b02c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x65b02cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x65b030: 0x97a50022  lhu         $a1, 0x22($sp)
    ctx->pc = 0x65b030u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 34)));
    // 0x65b034: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x65b034u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
    // 0x65b038: 0xafa5000c  sw          $a1, 0xC($sp)
    ctx->pc = 0x65b038u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 5));
    // 0x65b03c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x65b03cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x65b040: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x65b040u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x65b044: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x65B044u;
    SET_GPR_U32(ctx, 31, 0x65B04Cu);
    ctx->pc = 0x65B048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B044u;
    // 0x65b048: 0xafb10018  sw          $s1, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x65B044u, 0x65B04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B04Cu;
label_65b04c:
    // 0x65b04c: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x65b04cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x65b050: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x65b050u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x65b054: 0xc197db4  jal         func_65F6D0
    ctx->pc = 0x65B054u;
    SET_GPR_U32(ctx, 31, 0x65B05Cu);
    ctx->pc = 0x65B058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B054u;
    // 0x65b058: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65F6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65F6D0u, 0x65B054u, 0x65B05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B05Cu;
label_65b05c:
    // 0x65b05c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x65b05cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_65b060:
    // 0x65b060: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x65b060u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x65b064: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x65b064u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x65b068: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x65b068u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65b06c: 0x3e00008  jr          $ra
    ctx->pc = 0x65B06Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65B070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65B06Cu;
        // 0x65b070: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65B06Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65B074u;
    // 0x65b074: 0x0  nop
    ctx->pc = 0x65b074u;
    // NOP
}
