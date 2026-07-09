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

// Function: FUN_00438a90
// Address: 0x438a90 - 0x438b80
void FUN_00438a90_0x438a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00438a90_0x438a90");
#endif

    switch (ctx->pc) {
        case 0x438ab8u: goto label_438ab8;
        case 0x438b00u: goto label_438b00;
        case 0x438b20u: goto label_438b20;
        case 0x438b68u: goto label_438b68;
        default: break;
    }

    ctx->pc = 0x438a90u;

    // 0x438a90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x438a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x438a94: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x438a94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x438a98: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x438a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x438a9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x438a9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438aa0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x438aa0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438aa4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x438aa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x438aa8: 0x24a5b6d8  addiu       $a1, $a1, -0x4928
    ctx->pc = 0x438aa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948568));
    // 0x438aac: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x438aacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438ab0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x438AB0u;
    SET_GPR_U32(ctx, 31, 0x438AB8u);
    ctx->pc = 0x438AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438AB0u;
    // 0x438ab4: 0x240703fa  addiu       $a3, $zero, 0x3FA (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1018));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x438AB0u, 0x438AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438AB8u;
label_438ab8:
    // 0x438ab8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x438ab8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438abc: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x438ABCu;
    {
        const bool branch_taken_0x438abc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x438AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438ABCu;
        // 0x438ac0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438abc) {
            ctx->pc = 0x438AE0u;
            goto label_438ae0;
        }
    }
    ctx->pc = 0x438AC4u;
    // 0x438ac4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x438ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x438ac8: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x438AC8u;
    {
        const bool branch_taken_0x438ac8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x438ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438AC8u;
        // 0x438acc: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438ac8) {
            ctx->pc = 0x438AE0u;
            goto label_438ae0;
        }
    }
    ctx->pc = 0x438AD0u;
    // 0x438ad0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x438AD0u;
    {
        const bool branch_taken_0x438ad0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x438AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438AD0u;
        // 0x438ad4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438ad0) {
            ctx->pc = 0x438AE0u;
            goto label_438ae0;
        }
    }
    ctx->pc = 0x438AD8u;
    // 0x438ad8: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x438AD8u;
    {
        const bool branch_taken_0x438ad8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x438ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438AD8u;
        // 0x438adc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438ad8) {
            ctx->pc = 0x438AE8u;
            goto label_438ae8;
        }
    }
    ctx->pc = 0x438AE0u;
label_438ae0:
    // 0x438ae0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x438ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x438ae4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x438ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_438ae8:
    // 0x438ae8: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x438AE8u;
    {
        const bool branch_taken_0x438ae8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x438ae8) {
            ctx->pc = 0x438B04u;
            goto label_438b04;
        }
    }
    ctx->pc = 0x438AF0u;
    // 0x438af0: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x438AF0u;
    {
        const bool branch_taken_0x438af0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x438AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438AF0u;
        // 0x438af4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438af0) {
            ctx->pc = 0x438B04u;
            goto label_438b04;
        }
    }
    ctx->pc = 0x438AF8u;
    // 0x438af8: 0xc18ea6a  jal         func_63A9A8
    ctx->pc = 0x438AF8u;
    SET_GPR_U32(ctx, 31, 0x438B00u);
    ctx->pc = 0x438AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438AF8u;
    // 0x438afc: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A9A8u, 0x438AF8u, 0x438B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438B00u;
label_438b00:
    // 0x438b00: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x438b00u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_438b04:
    // 0x438b04: 0x5460001a  bnel        $v1, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x438B04u;
    {
        const bool branch_taken_0x438b04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x438b04) {
            ctx->pc = 0x438B08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x438B04u;
            // 0x438b08: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x438B70u;
            goto label_438b70;
        }
    }
    ctx->pc = 0x438B0Cu;
    // 0x438b0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x438b0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438b10: 0x2605b6d8  addiu       $a1, $s0, -0x4928
    ctx->pc = 0x438b10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294948568));
    // 0x438b14: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x438b14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438b18: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x438B18u;
    SET_GPR_U32(ctx, 31, 0x438B20u);
    ctx->pc = 0x438B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438B18u;
    // 0x438b1c: 0x240703fb  addiu       $a3, $zero, 0x3FB (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1019));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x438B18u, 0x438B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438B20u;
label_438b20:
    // 0x438b20: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x438b20u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438b24: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x438B24u;
    {
        const bool branch_taken_0x438b24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x438B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438B24u;
        // 0x438b28: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438b24) {
            ctx->pc = 0x438B48u;
            goto label_438b48;
        }
    }
    ctx->pc = 0x438B2Cu;
    // 0x438b2c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x438b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x438b30: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x438B30u;
    {
        const bool branch_taken_0x438b30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x438B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438B30u;
        // 0x438b34: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438b30) {
            ctx->pc = 0x438B48u;
            goto label_438b48;
        }
    }
    ctx->pc = 0x438B38u;
    // 0x438b38: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x438B38u;
    {
        const bool branch_taken_0x438b38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x438B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438B38u;
        // 0x438b3c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438b38) {
            ctx->pc = 0x438B48u;
            goto label_438b48;
        }
    }
    ctx->pc = 0x438B40u;
    // 0x438b40: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x438B40u;
    {
        const bool branch_taken_0x438b40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x438B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438B40u;
        // 0x438b44: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438b40) {
            ctx->pc = 0x438B50u;
            goto label_438b50;
        }
    }
    ctx->pc = 0x438B48u;
label_438b48:
    // 0x438b48: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x438b48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x438b4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x438b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_438b50:
    // 0x438b50: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x438B50u;
    {
        const bool branch_taken_0x438b50 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x438B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438B50u;
        // 0x438b54: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438b50) {
            ctx->pc = 0x438B70u;
            goto label_438b70;
        }
    }
    ctx->pc = 0x438B58u;
    // 0x438b58: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x438B58u;
    {
        const bool branch_taken_0x438b58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x438B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438B58u;
        // 0x438b5c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438b58) {
            ctx->pc = 0x438B70u;
            goto label_438b70;
        }
    }
    ctx->pc = 0x438B60u;
    // 0x438b60: 0xc18ea6a  jal         func_63A9A8
    ctx->pc = 0x438B60u;
    SET_GPR_U32(ctx, 31, 0x438B68u);
    ctx->pc = 0x438B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438B60u;
    // 0x438b64: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A9A8u, 0x438B60u, 0x438B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438B68u;
label_438b68:
    // 0x438b68: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x438b68u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438b6c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x438b6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_438b70:
    // 0x438b70: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x438b70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438b74: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x438b74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x438b78: 0x3e00008  jr          $ra
    ctx->pc = 0x438B78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x438B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438B78u;
        // 0x438b7c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x438B78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x438B80u;
}
