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

// Function: sub_0029AF40
// Address: 0x29af40 - 0x29b020
void sub_0029AF40_0x29af40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029AF40_0x29af40");
#endif

    switch (ctx->pc) {
        case 0x29af98u: goto label_29af98;
        case 0x29afd8u: goto label_29afd8;
        case 0x29aff4u: goto label_29aff4;
        case 0x29b004u: goto label_29b004;
        default: break;
    }

    ctx->pc = 0x29af40u;

    // 0x29af40: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x29af40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x29af44: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x29af44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x29af48: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x29af48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x29af4c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x29af4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x29af50: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x29af50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29af54: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x29af54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x29af58: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x29af58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29af5c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x29af5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x29af60: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x29af60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29af64: 0x2449a538  addiu       $t1, $v0, -0x5AC8
    ctx->pc = 0x29af64u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944056));
    // 0x29af68: 0x89230003  lwl         $v1, 0x3($t1)
    ctx->pc = 0x29af68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x29af6c: 0x99230000  lwr         $v1, 0x0($t1)
    ctx->pc = 0x29af6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x29af70: 0x81270004  lb          $a3, 0x4($t1)
    ctx->pc = 0x29af70u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x16A53Cu));
    // 0x29af74: 0x81280005  lb          $t0, 0x5($t1)
    ctx->pc = 0x29af74u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x16A53Du));
    // 0x29af78: 0xaba30003  swl         $v1, 0x3($sp)
    ctx->pc = 0x29af78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x29af7c: 0xbba30000  swr         $v1, 0x0($sp)
    ctx->pc = 0x29af7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x29af80: 0xa3a70004  sb          $a3, 0x4($sp)
    ctx->pc = 0x29af80u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 7));
    // 0x29af84: 0xa3a80005  sb          $t0, 0x5($sp)
    ctx->pc = 0x29af84u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 5), (uint8_t)GPR_U32(ctx, 8));
    // 0x29af88: 0x37a40006  ori         $a0, $sp, 0x6
    ctx->pc = 0x29af88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)6);
    // 0x29af8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x29af8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29af90: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x29AF90u;
    SET_GPR_U32(ctx, 31, 0x29AF98u);
    ctx->pc = 0x29AF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29AF90u;
    // 0x29af94: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x29AF90u, 0x29AF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29AF98u;
label_29af98:
    // 0x29af98: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x29af98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x29af9c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x29af9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x29afa0: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x29afa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x29afa4: 0x12020013  beq         $s0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x29AFA4u;
    {
        const bool branch_taken_0x29afa4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x29AFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29AFA4u;
        // 0x29afa8: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29afa4) {
            ctx->pc = 0x29AFF4u;
            goto label_29aff4;
        }
    }
    ctx->pc = 0x29AFACu;
    // 0x29afac: 0x9382fcc3  lbu         $v0, -0x33D($gp)
    ctx->pc = 0x29afacu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294966467)));
    // 0x29afb0: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x29AFB0u;
    {
        const bool branch_taken_0x29afb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x29afb0) {
            ctx->pc = 0x29AFB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29AFB0u;
            // 0x29afb4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29AFF8u;
            goto label_29aff8;
        }
    }
    ctx->pc = 0x29AFB8u;
    // 0x29afb8: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29afb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29afbc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29afbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29afc0: 0x24a5a540  addiu       $a1, $a1, -0x5AC0
    ctx->pc = 0x29afc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944064));
    // 0x29afc4: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x29afc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x29afc8: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x29afc8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x29afcc: 0x27a80018  addiu       $t0, $sp, 0x18
    ctx->pc = 0x29afccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x29afd0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29AFD0u;
    SET_GPR_U32(ctx, 31, 0x29AFD8u);
    ctx->pc = 0x29AFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29AFD0u;
    // 0x29afd4: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29AFD0u, 0x29AFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29AFD8u;
label_29afd8:
    // 0x29afd8: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29afd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29afdc: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x29afdcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x29afe0: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x29afe0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x29afe4: 0x24a58f58  addiu       $a1, $a1, -0x70A8
    ctx->pc = 0x29afe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938456));
    // 0x29afe8: 0x8fa80018  lw          $t0, 0x18($sp)
    ctx->pc = 0x29afe8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x29afec: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x29AFECu;
    SET_GPR_U32(ctx, 31, 0x29AFF4u);
    ctx->pc = 0x29AFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29AFECu;
    // 0x29aff0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x29AFECu, 0x29AFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29AFF4u;
label_29aff4:
    // 0x29aff4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x29aff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_29aff8:
    // 0x29aff8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x29aff8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29affc: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x29AFFCu;
    SET_GPR_U32(ctx, 31, 0x29B004u);
    ctx->pc = 0x29B000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29AFFCu;
    // 0x29b000: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x29AFFCu, 0x29B004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29B004u;
label_29b004:
    // 0x29b004: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x29b004u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x29b008: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x29b008u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x29b00c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x29b00cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x29b010: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x29b010u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x29b014: 0x3e00008  jr          $ra
    ctx->pc = 0x29B014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29B018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B014u;
        // 0x29b018: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29B014u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29B01Cu;
    // 0x29b01c: 0x0  nop
    ctx->pc = 0x29b01cu;
    // NOP
}
