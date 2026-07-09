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

// Function: sub_0070AC10
// Address: 0x70ac10 - 0x70af28
void sub_0070AC10_0x70ac10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070AC10_0x70ac10");
#endif

    switch (ctx->pc) {
        case 0x70ac88u: goto label_70ac88;
        case 0x70acb4u: goto label_70acb4;
        case 0x70acd8u: goto label_70acd8;
        case 0x70acecu: goto label_70acec;
        case 0x70acf8u: goto label_70acf8;
        case 0x70ad24u: goto label_70ad24;
        case 0x70ad40u: goto label_70ad40;
        case 0x70ad58u: goto label_70ad58;
        case 0x70ad98u: goto label_70ad98;
        case 0x70ada8u: goto label_70ada8;
        case 0x70adb4u: goto label_70adb4;
        case 0x70adfcu: goto label_70adfc;
        case 0x70ae0cu: goto label_70ae0c;
        case 0x70ae20u: goto label_70ae20;
        case 0x70ae34u: goto label_70ae34;
        case 0x70ae48u: goto label_70ae48;
        case 0x70ae5cu: goto label_70ae5c;
        case 0x70ae70u: goto label_70ae70;
        case 0x70ae9cu: goto label_70ae9c;
        case 0x70aec8u: goto label_70aec8;
        case 0x70aedcu: goto label_70aedc;
        case 0x70aef8u: goto label_70aef8;
        default: break;
    }

    ctx->pc = 0x70ac10u;

    // 0x70ac10: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x70ac10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x70ac14: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x70ac14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x70ac18: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x70ac18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x70ac1c: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x70ac1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x70ac20: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x70ac20u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ac24: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x70ac24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x70ac28: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x70ac28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ac2c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x70ac2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x70ac30: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x70ac30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x70ac34: 0x24a54bf8  addiu       $a1, $a1, 0x4BF8
    ctx->pc = 0x70ac34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19448));
    // 0x70ac38: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x70ac38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x70ac3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x70ac3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ac40: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x70ac40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x70ac44: 0x27a70018  addiu       $a3, $sp, 0x18
    ctx->pc = 0x70ac44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x70ac48: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x70ac48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x70ac4c: 0x27a8001c  addiu       $t0, $sp, 0x1C
    ctx->pc = 0x70ac4cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x70ac50: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x70ac50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x70ac54: 0x27a90020  addiu       $t1, $sp, 0x20
    ctx->pc = 0x70ac54u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x70ac58: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x70ac58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x70ac5c: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x70ac5cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ac60: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x70ac60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x70ac64: 0x260582d  daddu       $t3, $s3, $zero
    ctx->pc = 0x70ac64u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ac68: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x70ac68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x70ac6c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x70ac6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ac70: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x70ac70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x70ac74: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x70ac74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x70ac78: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x70ac78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x70ac7c: 0xa3a00010  sb          $zero, 0x10($sp)
    ctx->pc = 0x70ac7cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x70ac80: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x70AC80u;
    SET_GPR_U32(ctx, 31, 0x70AC88u);
    ctx->pc = 0x70AC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70AC80u;
    // 0x70ac84: 0xa3a00011  sb          $zero, 0x11($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x70AC80u, 0x70AC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70AC88u;
label_70ac88:
    // 0x70ac88: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x70ac88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ac8c: 0x1620000b  bnez        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x70AC8Cu;
    {
        const bool branch_taken_0x70ac8c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x70AC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70AC8Cu;
        // 0x70ac90: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70ac8c) {
            ctx->pc = 0x70ACBCu;
            goto label_70acbc;
        }
    }
    ctx->pc = 0x70AC94u;
    // 0x70ac94: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x70ac94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x70ac98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x70ac98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ac9c: 0x24a54c78  addiu       $a1, $a1, 0x4C78
    ctx->pc = 0x70ac9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19576));
    // 0x70aca0: 0x27a60024  addiu       $a2, $sp, 0x24
    ctx->pc = 0x70aca0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x70aca4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x70aca4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70aca8: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x70aca8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70acac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x70ACACu;
    SET_GPR_U32(ctx, 31, 0x70ACB4u);
    ctx->pc = 0x70ACB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70ACACu;
    // 0x70acb0: 0x24090008  addiu       $t1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x70ACACu, 0x70ACB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70ACB4u;
label_70acb4:
    // 0x70acb4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x70acb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70acb8: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x70acb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_70acbc:
    // 0x70acbc: 0x14400054  bnez        $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x70ACBCu;
    {
        const bool branch_taken_0x70acbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x70acbc) {
            ctx->pc = 0x70AE10u;
            goto label_70ae10;
        }
    }
    ctx->pc = 0x70ACC4u;
    // 0x70acc4: 0x16200052  bnez        $s1, . + 4 + (0x52 << 2)
    ctx->pc = 0x70ACC4u;
    {
        const bool branch_taken_0x70acc4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x70ACC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70ACC4u;
        // 0x70acc8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70acc4) {
            ctx->pc = 0x70AE10u;
            goto label_70ae10;
        }
    }
    ctx->pc = 0x70ACCCu;
    // 0x70accc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x70acccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70acd0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x70ACD0u;
    SET_GPR_U32(ctx, 31, 0x70ACD8u);
    ctx->pc = 0x70ACD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70ACD0u;
    // 0x70acd4: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x70ACD0u, 0x70ACD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70ACD8u;
label_70acd8:
    // 0x70acd8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x70acd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x70acdc: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x70acdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x70ace0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x70ace0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x70ace4: 0xc1905fc  jal         func_6417F0
    ctx->pc = 0x70ACE4u;
    SET_GPR_U32(ctx, 31, 0x70ACECu);
    ctx->pc = 0x70ACE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70ACE4u;
    // 0x70ace8: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6417F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6417F0u, 0x70ACE4u, 0x70ACECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70ACECu;
label_70acec:
    // 0x70acec: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x70acecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70acf0: 0xc0743bc  jal         func_1D0EF0
    ctx->pc = 0x70ACF0u;
    SET_GPR_U32(ctx, 31, 0x70ACF8u);
    ctx->pc = 0x70ACF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70ACF0u;
    // 0x70acf4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0EF0u, 0x70ACF0u, 0x70ACF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70ACF8u;
label_70acf8:
    // 0x70acf8: 0x16200034  bnez        $s1, . + 4 + (0x34 << 2)
    ctx->pc = 0x70ACF8u;
    {
        const bool branch_taken_0x70acf8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x70ACFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70ACF8u;
        // 0x70acfc: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70acf8) {
            ctx->pc = 0x70ADCCu;
            goto label_70adcc;
        }
    }
    ctx->pc = 0x70AD00u;
    // 0x70ad00: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x70ad00u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x70ad04: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x70ad04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x70ad08: 0x8faa0018  lw          $t2, 0x18($sp)
    ctx->pc = 0x70ad08u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x70ad0c: 0x24a54cd8  addiu       $a1, $a1, 0x4CD8
    ctx->pc = 0x70ad0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19672));
    // 0x70ad10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x70ad10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ad14: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x70ad14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ad18: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x70ad18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ad1c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x70AD1Cu;
    SET_GPR_U32(ctx, 31, 0x70AD24u);
    ctx->pc = 0x70AD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70AD1Cu;
    // 0x70ad20: 0x100482d  daddu       $t1, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x70AD1Cu, 0x70AD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70AD24u;
label_70ad24:
    // 0x70ad24: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x70ad24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ad28: 0x16200028  bnez        $s1, . + 4 + (0x28 << 2)
    ctx->pc = 0x70AD28u;
    {
        const bool branch_taken_0x70ad28 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x70AD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70AD28u;
        // 0x70ad2c: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70ad28) {
            ctx->pc = 0x70ADCCu;
            goto label_70adcc;
        }
    }
    ctx->pc = 0x70AD30u;
    // 0x70ad30: 0x3c16008f  lui         $s6, 0x8F
    ctx->pc = 0x70ad30u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)143 << 16));
    // 0x70ad34: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x70ad34u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70ad38: 0x3c14008f  lui         $s4, 0x8F
    ctx->pc = 0x70ad38u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)143 << 16));
    // 0x70ad3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x70ad3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_70ad40:
    // 0x70ad40: 0x26c54d50  addiu       $a1, $s6, 0x4D50
    ctx->pc = 0x70ad40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 19792));
    // 0x70ad44: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x70ad44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ad48: 0x27a70028  addiu       $a3, $sp, 0x28
    ctx->pc = 0x70ad48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x70ad4c: 0x27a8002c  addiu       $t0, $sp, 0x2C
    ctx->pc = 0x70ad4cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x70ad50: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x70AD50u;
    SET_GPR_U32(ctx, 31, 0x70AD58u);
    ctx->pc = 0x70AD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70AD50u;
    // 0x70ad54: 0x27a90010  addiu       $t1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x70AD50u, 0x70AD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70AD58u;
label_70ad58:
    // 0x70ad58: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x70ad58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ad5c: 0x16200013  bnez        $s1, . + 4 + (0x13 << 2)
    ctx->pc = 0x70AD5Cu;
    {
        const bool branch_taken_0x70ad5c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x70AD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70AD5Cu;
        // 0x70ad60: 0x8fa20028  lw          $v0, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70ad5c) {
            ctx->pc = 0x70ADACu;
            goto label_70adac;
        }
    }
    ctx->pc = 0x70AD64u;
    // 0x70ad64: 0x10530011  beq         $v0, $s3, . + 4 + (0x11 << 2)
    ctx->pc = 0x70AD64u;
    {
        const bool branch_taken_0x70ad64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x70AD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70AD64u;
        // 0x70ad68: 0x8fa2002c  lw          $v0, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70ad64) {
            ctx->pc = 0x70ADACu;
            goto label_70adac;
        }
    }
    ctx->pc = 0x70AD6Cu;
    // 0x70ad6c: 0x1455000f  bne         $v0, $s5, . + 4 + (0xF << 2)
    ctx->pc = 0x70AD6Cu;
    {
        const bool branch_taken_0x70ad6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x70AD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70AD6Cu;
        // 0x70ad70: 0x93a20010  lbu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70ad6c) {
            ctx->pc = 0x70ADACu;
            goto label_70adac;
        }
    }
    ctx->pc = 0x70AD74u;
    // 0x70ad74: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x70AD74u;
    {
        const bool branch_taken_0x70ad74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x70ad74) {
            ctx->pc = 0x70ADACu;
            goto label_70adac;
        }
    }
    ctx->pc = 0x70AD7Cu;
    // 0x70ad7c: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x70AD7Cu;
    {
        const bool branch_taken_0x70ad7c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x70AD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70AD7Cu;
        // 0x70ad80: 0x8fa50028  lw          $a1, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70ad7c) {
            ctx->pc = 0x70AD9Cu;
            goto label_70ad9c;
        }
    }
    ctx->pc = 0x70AD84u;
    // 0x70ad84: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x70ad84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70ad88: 0x26854d90  addiu       $a1, $s4, 0x4D90
    ctx->pc = 0x70ad88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 19856));
    // 0x70ad8c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x70ad8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ad90: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x70AD90u;
    SET_GPR_U32(ctx, 31, 0x70AD98u);
    ctx->pc = 0x70AD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70AD90u;
    // 0x70ad94: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x70AD90u, 0x70AD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70AD98u;
label_70ad98:
    // 0x70ad98: 0x8fa50028  lw          $a1, 0x28($sp)
    ctx->pc = 0x70ad98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_70ad9c:
    // 0x70ad9c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x70ad9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ada0: 0xc074298  jal         func_1D0A60
    ctx->pc = 0x70ADA0u;
    SET_GPR_U32(ctx, 31, 0x70ADA8u);
    ctx->pc = 0x70ADA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70ADA0u;
    // 0x70ada4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0A60u, 0x70ADA0u, 0x70ADA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70ADA8u;
label_70ada8:
    // 0x70ada8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x70ada8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_70adac:
    // 0x70adac: 0xc0743be  jal         func_1D0EF8
    ctx->pc = 0x70ADACu;
    SET_GPR_U32(ctx, 31, 0x70ADB4u);
    ctx->pc = 0x1D0EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0EF8u, 0x70ADACu, 0x70ADB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70ADB4u;
label_70adb4:
    // 0x70adb4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x70ADB4u;
    {
        const bool branch_taken_0x70adb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x70adb4) {
            ctx->pc = 0x70ADC4u;
            goto label_70adc4;
        }
    }
    ctx->pc = 0x70ADBCu;
    // 0x70adbc: 0x1220ffe0  beqz        $s1, . + 4 + (-0x20 << 2)
    ctx->pc = 0x70ADBCu;
    {
        const bool branch_taken_0x70adbc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x70ADC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70ADBCu;
        // 0x70adc0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70adbc) {
            ctx->pc = 0x70AD40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_70ad40;
        }
    }
    ctx->pc = 0x70ADC4u;
label_70adc4:
    // 0x70adc4: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x70ADC4u;
    {
        const bool branch_taken_0x70adc4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x70ADC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70ADC4u;
        // 0x70adc8: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70adc4) {
            ctx->pc = 0x70ADE4u;
            goto label_70ade4;
        }
    }
    ctx->pc = 0x70ADCCu;
label_70adcc:
    // 0x70adcc: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x70ADCCu;
    {
        const bool branch_taken_0x70adcc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x70ADD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70ADCCu;
        // 0x70add0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70adcc) {
            ctx->pc = 0x70ADE4u;
            goto label_70ade4;
        }
    }
    ctx->pc = 0x70ADD4u;
    // 0x70add4: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x70ADD4u;
    {
        const bool branch_taken_0x70add4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x70ADD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70ADD4u;
        // 0x70add8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70add4) {
            ctx->pc = 0x70ADE4u;
            goto label_70ade4;
        }
    }
    ctx->pc = 0x70ADDCu;
    // 0x70addc: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x70ADDCu;
    {
        const bool branch_taken_0x70addc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x70ADE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70ADDCu;
        // 0x70ade0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70addc) {
            ctx->pc = 0x70ADECu;
            goto label_70adec;
        }
    }
    ctx->pc = 0x70ADE4u;
label_70ade4:
    // 0x70ade4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x70ade4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ade8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x70ade8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_70adec:
    // 0x70adec: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x70ADECu;
    {
        const bool branch_taken_0x70adec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x70adec) {
            ctx->pc = 0x70ADFCu;
            goto label_70adfc;
        }
    }
    ctx->pc = 0x70ADF4u;
    // 0x70adf4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x70ADF4u;
    SET_GPR_U32(ctx, 31, 0x70ADFCu);
    ctx->pc = 0x70ADF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70ADF4u;
    // 0x70adf8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x70ADF4u, 0x70ADFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70ADFCu;
label_70adfc:
    // 0x70adfc: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x70ADFCu;
    {
        const bool branch_taken_0x70adfc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x70adfc) {
            ctx->pc = 0x70AE10u;
            goto label_70ae10;
        }
    }
    ctx->pc = 0x70AE04u;
    // 0x70ae04: 0xc190688  jal         func_641A20
    ctx->pc = 0x70AE04u;
    SET_GPR_U32(ctx, 31, 0x70AE0Cu);
    ctx->pc = 0x641A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x641A20u, 0x70AE04u, 0x70AE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70AE0Cu;
label_70ae0c:
    // 0x70ae0c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x70ae0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_70ae10:
    // 0x70ae10: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x70AE10u;
    {
        const bool branch_taken_0x70ae10 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x70ae10) {
            ctx->pc = 0x70AE20u;
            goto label_70ae20;
        }
    }
    ctx->pc = 0x70AE18u;
    // 0x70ae18: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x70AE18u;
    SET_GPR_U32(ctx, 31, 0x70AE20u);
    ctx->pc = 0x70AE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70AE18u;
    // 0x70ae1c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x70AE18u, 0x70AE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70AE20u;
label_70ae20:
    // 0x70ae20: 0x1620001f  bnez        $s1, . + 4 + (0x1F << 2)
    ctx->pc = 0x70AE20u;
    {
        const bool branch_taken_0x70ae20 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x70AE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70AE20u;
        // 0x70ae24: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70ae20) {
            ctx->pc = 0x70AEA0u;
            goto label_70aea0;
        }
    }
    ctx->pc = 0x70AE28u;
    // 0x70ae28: 0x240401d0  addiu       $a0, $zero, 0x1D0
    ctx->pc = 0x70ae28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 464));
    // 0x70ae2c: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x70AE2Cu;
    SET_GPR_U32(ctx, 31, 0x70AE34u);
    ctx->pc = 0x70AE30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70AE2Cu;
    // 0x70ae30: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x70AE2Cu, 0x70AE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70AE34u;
label_70ae34:
    // 0x70ae34: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x70ae34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ae38: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x70ae38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x70ae3c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x70ae3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ae40: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x70AE40u;
    SET_GPR_U32(ctx, 31, 0x70AE48u);
    ctx->pc = 0x70AE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70AE40u;
    // 0x70ae44: 0xaf90cadc  sw          $s0, -0x3524($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953692), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x70AE40u, 0x70AE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70AE48u;
label_70ae48:
    // 0x70ae48: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x70ae48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
    // 0x70ae4c: 0x24040324  addiu       $a0, $zero, 0x324
    ctx->pc = 0x70ae4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 804));
    // 0x70ae50: 0x8f90cadc  lw          $s0, -0x3524($gp)
    ctx->pc = 0x70ae50u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
    // 0x70ae54: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x70AE54u;
    SET_GPR_U32(ctx, 31, 0x70AE5Cu);
    ctx->pc = 0x70AE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70AE54u;
    // 0x70ae58: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x70AE54u, 0x70AE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70AE5Cu;
label_70ae5c:
    // 0x70ae5c: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x70ae5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
    // 0x70ae60: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x70ae60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x70ae64: 0x8f90cadc  lw          $s0, -0x3524($gp)
    ctx->pc = 0x70ae64u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
    // 0x70ae68: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x70AE68u;
    SET_GPR_U32(ctx, 31, 0x70AE70u);
    ctx->pc = 0x70AE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70AE68u;
    // 0x70ae6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x70AE68u, 0x70AE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70AE70u;
label_70ae70:
    // 0x70ae70: 0xae02006c  sw          $v0, 0x6C($s0)
    ctx->pc = 0x70ae70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 2));
    // 0x70ae74: 0x8f82cadc  lw          $v0, -0x3524($gp)
    ctx->pc = 0x70ae74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
    // 0x70ae78: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x70ae78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x70ae7c: 0xac530024  sw          $s3, 0x24($v0)
    ctx->pc = 0x70ae7cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 19));
    // 0x70ae80: 0xac430028  sw          $v1, 0x28($v0)
    ctx->pc = 0x70ae80u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 3));
    // 0x70ae84: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x70ae84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x70ae88: 0xac520020  sw          $s2, 0x20($v0)
    ctx->pc = 0x70ae88u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 18));
    // 0x70ae8c: 0xac44002c  sw          $a0, 0x2C($v0)
    ctx->pc = 0x70ae8cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 4));
    // 0x70ae90: 0x8fa4001c  lw          $a0, 0x1C($sp)
    ctx->pc = 0x70ae90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x70ae94: 0xc1c2a70  jal         func_70A9C0
    ctx->pc = 0x70AE94u;
    SET_GPR_U32(ctx, 31, 0x70AE9Cu);
    ctx->pc = 0x70AE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70AE94u;
    // 0x70ae98: 0x8fa50020  lw          $a1, 0x20($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70A9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70A9C0u, 0x70AE94u, 0x70AE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70AE9Cu;
label_70ae9c:
    // 0x70ae9c: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x70ae9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_70aea0:
    // 0x70aea0: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x70AEA0u;
    {
        const bool branch_taken_0x70aea0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x70AEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70AEA0u;
        // 0x70aea4: 0x93a20011  lbu         $v0, 0x11($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70aea0) {
            ctx->pc = 0x70AEE0u;
            goto label_70aee0;
        }
    }
    ctx->pc = 0x70AEA8u;
    // 0x70aea8: 0x1620000d  bnez        $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x70AEA8u;
    {
        const bool branch_taken_0x70aea8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x70AEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70AEA8u;
        // 0x70aeac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70aea8) {
            ctx->pc = 0x70AEE0u;
            goto label_70aee0;
        }
    }
    ctx->pc = 0x70AEB0u;
    // 0x70aeb0: 0x8f82cadc  lw          $v0, -0x3524($gp)
    ctx->pc = 0x70aeb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
    // 0x70aeb4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x70aeb4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70aeb8: 0x27a80011  addiu       $t0, $sp, 0x11
    ctx->pc = 0x70aeb8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 17));
    // 0x70aebc: 0x8c450024  lw          $a1, 0x24($v0)
    ctx->pc = 0x70aebcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x70aec0: 0xc0743dc  jal         func_1D0F70
    ctx->pc = 0x70AEC0u;
    SET_GPR_U32(ctx, 31, 0x70AEC8u);
    ctx->pc = 0x70AEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70AEC0u;
    // 0x70aec4: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0F70u, 0x70AEC0u, 0x70AEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70AEC8u;
label_70aec8:
    // 0x70aec8: 0x93a30011  lbu         $v1, 0x11($sp)
    ctx->pc = 0x70aec8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
    // 0x70aecc: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x70AECCu;
    {
        const bool branch_taken_0x70aecc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x70AED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70AECCu;
        // 0x70aed0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70aecc) {
            ctx->pc = 0x70AEE8u;
            goto label_70aee8;
        }
    }
    ctx->pc = 0x70AED4u;
    // 0x70aed4: 0xc1c2bca  jal         func_70AF28
    ctx->pc = 0x70AED4u;
    SET_GPR_U32(ctx, 31, 0x70AEDCu);
    ctx->pc = 0x70AED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70AED4u;
    // 0x70aed8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70AF28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70AF28u, 0x70AED4u, 0x70AEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70AEDCu;
label_70aedc:
    // 0x70aedc: 0x93a20011  lbu         $v0, 0x11($sp)
    ctx->pc = 0x70aedcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
label_70aee0:
    // 0x70aee0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x70AEE0u;
    {
        const bool branch_taken_0x70aee0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70AEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70AEE0u;
        // 0x70aee4: 0x93a20011  lbu         $v0, 0x11($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70aee0) {
            ctx->pc = 0x70AEFCu;
            goto label_70aefc;
        }
    }
    ctx->pc = 0x70AEE8u;
label_70aee8:
    // 0x70aee8: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x70AEE8u;
    {
        const bool branch_taken_0x70aee8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x70AEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70AEE8u;
        // 0x70aeec: 0x93a20011  lbu         $v0, 0x11($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70aee8) {
            ctx->pc = 0x70AEFCu;
            goto label_70aefc;
        }
    }
    ctx->pc = 0x70AEF0u;
    // 0x70aef0: 0xc1a2032  jal         func_6880C8
    ctx->pc = 0x70AEF0u;
    SET_GPR_U32(ctx, 31, 0x70AEF8u);
    ctx->pc = 0x6880C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6880C8u, 0x70AEF0u, 0x70AEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70AEF8u;
label_70aef8:
    // 0x70aef8: 0x93a20011  lbu         $v0, 0x11($sp)
    ctx->pc = 0x70aef8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
label_70aefc:
    // 0x70aefc: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x70aefcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x70af00: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x70af00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x70af04: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x70af04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x70af08: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x70af08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x70af0c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x70af0cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x70af10: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x70af10u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x70af14: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x70af14u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x70af18: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x70af18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x70af1c: 0x3e00008  jr          $ra
    ctx->pc = 0x70AF1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70AF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70AF1Cu;
        // 0x70af20: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70AF1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70AF24u;
    // 0x70af24: 0x0  nop
    ctx->pc = 0x70af24u;
    // NOP
}
