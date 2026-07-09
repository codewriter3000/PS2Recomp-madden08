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

// Function: sub_0026AC30
// Address: 0x26ac30 - 0x26ad50
void sub_0026AC30_0x26ac30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026AC30_0x26ac30");
#endif

    switch (ctx->pc) {
        case 0x26ac58u: goto label_26ac58;
        case 0x26ac70u: goto label_26ac70;
        case 0x26ac88u: goto label_26ac88;
        case 0x26aca4u: goto label_26aca4;
        case 0x26acc0u: goto label_26acc0;
        case 0x26acd8u: goto label_26acd8;
        case 0x26acf8u: goto label_26acf8;
        case 0x26ad10u: goto label_26ad10;
        case 0x26ad24u: goto label_26ad24;
        default: break;
    }

    ctx->pc = 0x26ac30u;

    // 0x26ac30: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x26ac30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x26ac34: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x26ac34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x26ac38: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x26ac38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x26ac3c: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x26ac3cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x26ac40: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x26ac40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x26ac44: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x26ac44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x26ac48: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x26ac48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x26ac4c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x26ac4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x26ac50: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x26AC50u;
    SET_GPR_U32(ctx, 31, 0x26AC58u);
    ctx->pc = 0x26AC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AC50u;
    // 0x26ac54: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x26AC50u, 0x26AC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AC58u;
label_26ac58:
    // 0x26ac58: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x26ac58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x26ac5c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x26ac5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x26ac60: 0x10430032  beq         $v0, $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x26AC60u;
    {
        const bool branch_taken_0x26ac60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x26AC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AC60u;
        // 0x26ac64: 0x24020054  addiu       $v0, $zero, 0x54 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ac60) {
            ctx->pc = 0x26AD2Cu;
            goto label_26ad2c;
        }
    }
    ctx->pc = 0x26AC68u;
    // 0x26ac68: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x26AC68u;
    SET_GPR_U32(ctx, 31, 0x26AC70u);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x26AC68u, 0x26AC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AC70u;
label_26ac70:
    // 0x26ac70: 0x16000023  bnez        $s0, . + 4 + (0x23 << 2)
    ctx->pc = 0x26AC70u;
    {
        const bool branch_taken_0x26ac70 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x26AC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AC70u;
        // 0x26ac74: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ac70) {
            ctx->pc = 0x26AD00u;
            goto label_26ad00;
        }
    }
    ctx->pc = 0x26AC78u;
    // 0x26ac78: 0x3c100016  lui         $s0, 0x16
    ctx->pc = 0x26ac78u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)22 << 16));
    // 0x26ac7c: 0x27b10004  addiu       $s1, $sp, 0x4
    ctx->pc = 0x26ac7cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x26ac80: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x26AC80u;
    SET_GPR_U32(ctx, 31, 0x26AC88u);
    ctx->pc = 0x26AC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AC80u;
    // 0x26ac84: 0x2610c5d8  addiu       $s0, $s0, -0x3A28 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294952408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x26AC80u, 0x26AC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AC88u;
label_26ac88:
    // 0x26ac88: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x26ac88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ac8c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x26ac8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ac90: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x26ac90u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ac94: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x26ac94u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ac98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26ac98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ac9c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26AC9Cu;
    SET_GPR_U32(ctx, 31, 0x26ACA4u);
    ctx->pc = 0x26ACA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AC9Cu;
    // 0x26aca0: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26AC9Cu, 0x26ACA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26ACA4u;
label_26aca4:
    // 0x26aca4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x26aca4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26aca8: 0x14600022  bnez        $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x26ACA8u;
    {
        const bool branch_taken_0x26aca8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x26ACACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26ACA8u;
        // 0x26acac: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26aca8) {
            ctx->pc = 0x26AD34u;
            goto label_26ad34;
        }
    }
    ctx->pc = 0x26ACB0u;
    // 0x26acb0: 0x3c05434c  lui         $a1, 0x434C
    ctx->pc = 0x26acb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17228 << 16));
    // 0x26acb4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26acb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26acb8: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x26ACB8u;
    SET_GPR_U32(ctx, 31, 0x26ACC0u);
    ctx->pc = 0x26ACBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26ACB8u;
    // 0x26acbc: 0x34a55443  ori         $a1, $a1, 0x5443 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21571);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x26ACB8u, 0x26ACC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26ACC0u;
label_26acc0:
    // 0x26acc0: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26acc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26acc4: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x26acc4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x26acc8: 0x24a5c628  addiu       $a1, $a1, -0x39D8
    ctx->pc = 0x26acc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952488));
    // 0x26accc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26acccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26acd0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26ACD0u;
    SET_GPR_U32(ctx, 31, 0x26ACD8u);
    ctx->pc = 0x26ACD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26ACD0u;
    // 0x26acd4: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26ACD0u, 0x26ACD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26ACD8u;
label_26acd8:
    // 0x26acd8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x26ACD8u;
    {
        const bool branch_taken_0x26acd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26ACDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26ACD8u;
        // 0x26acdc: 0x3c05434c  lui         $a1, 0x434C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17228 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26acd8) {
            ctx->pc = 0x26ACECu;
            goto label_26acec;
        }
    }
    ctx->pc = 0x26ACE0u;
    // 0x26ace0: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x26ace0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x26ace4: 0x24420053  addiu       $v0, $v0, 0x53
    ctx->pc = 0x26ace4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 83));
    // 0x26ace8: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x26ace8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_26acec:
    // 0x26acec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26acecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26acf0: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x26ACF0u;
    SET_GPR_U32(ctx, 31, 0x26ACF8u);
    ctx->pc = 0x26ACF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26ACF0u;
    // 0x26acf4: 0x34a55443  ori         $a1, $a1, 0x5443 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21571);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x26ACF0u, 0x26ACF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26ACF8u;
label_26acf8:
    // 0x26acf8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x26ACF8u;
    {
        const bool branch_taken_0x26acf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26ACFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26ACF8u;
        // 0x26acfc: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26acf8) {
            ctx->pc = 0x26AD34u;
            goto label_26ad34;
        }
    }
    ctx->pc = 0x26AD00u;
label_26ad00:
    // 0x26ad00: 0x3c100016  lui         $s0, 0x16
    ctx->pc = 0x26ad00u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)22 << 16));
    // 0x26ad04: 0x27b10004  addiu       $s1, $sp, 0x4
    ctx->pc = 0x26ad04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x26ad08: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x26AD08u;
    SET_GPR_U32(ctx, 31, 0x26AD10u);
    ctx->pc = 0x26AD0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AD08u;
    // 0x26ad0c: 0x2610c660  addiu       $s0, $s0, -0x39A0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294952544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x26AD08u, 0x26AD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AD10u;
label_26ad10:
    // 0x26ad10: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x26ad10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ad14: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x26ad14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ad18: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x26ad18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ad1c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26AD1Cu;
    SET_GPR_U32(ctx, 31, 0x26AD24u);
    ctx->pc = 0x26AD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AD1Cu;
    // 0x26ad20: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26AD1Cu, 0x26AD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AD24u;
label_26ad24:
    // 0x26ad24: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x26AD24u;
    {
        const bool branch_taken_0x26ad24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26AD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AD24u;
        // 0x26ad28: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ad24) {
            ctx->pc = 0x26AD34u;
            goto label_26ad34;
        }
    }
    ctx->pc = 0x26AD2Cu;
label_26ad2c:
    // 0x26ad2c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x26ad2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x26ad30: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x26ad30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_26ad34:
    // 0x26ad34: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x26ad34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x26ad38: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x26ad38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26ad3c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x26ad3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26ad40: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x26ad40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26ad44: 0x3e00008  jr          $ra
    ctx->pc = 0x26AD44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26AD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AD44u;
        // 0x26ad48: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26AD44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26AD4Cu;
    // 0x26ad4c: 0x0  nop
    ctx->pc = 0x26ad4cu;
    // NOP
}
