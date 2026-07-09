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

// Function: FUN_00555a50
// Address: 0x555a50 - 0x555b60
void FUN_00555a50_0x555a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00555a50_0x555a50");
#endif

    switch (ctx->pc) {
        case 0x555a88u: goto label_555a88;
        case 0x555aa4u: goto label_555aa4;
        case 0x555ad0u: goto label_555ad0;
        case 0x555af8u: goto label_555af8;
        case 0x555b24u: goto label_555b24;
        case 0x555b40u: goto label_555b40;
        default: break;
    }

    ctx->pc = 0x555a50u;

    // 0x555a50: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x555a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x555a54: 0x93828fbc  lbu         $v0, -0x7044($gp)
    ctx->pc = 0x555a54u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938556)));
    // 0x555a58: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x555a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x555a5c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x555a5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x555a60: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x555a60u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x555a64: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x555a64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x555a68: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x555A68u;
    {
        const bool branch_taken_0x555a68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x555A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555A68u;
        // 0x555a6c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x555a68) {
            ctx->pc = 0x555B30u;
            goto label_555b30;
        }
    }
    ctx->pc = 0x555A70u;
    // 0x555a70: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x555a70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x555a74: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x555a74u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x555a78: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x555A78u;
    {
        const bool branch_taken_0x555a78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x555A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555A78u;
        // 0x555a7c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x555a78) {
            ctx->pc = 0x555A90u;
            goto label_555a90;
        }
    }
    ctx->pc = 0x555A80u;
    // 0x555a80: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x555A80u;
    SET_GPR_U32(ctx, 31, 0x555A88u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x555A80u, 0x555A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x555A88u;
label_555a88:
    // 0x555a88: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x555A88u;
    {
        const bool branch_taken_0x555a88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x555A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555A88u;
        // 0x555a8c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x555a88) {
            ctx->pc = 0x555A94u;
            goto label_555a94;
        }
    }
    ctx->pc = 0x555A90u;
label_555a90:
    // 0x555a90: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x555a90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_555a94:
    // 0x555a94: 0x5440002b  bnel        $v0, $zero, . + 4 + (0x2B << 2)
    ctx->pc = 0x555A94u;
    {
        const bool branch_taken_0x555a94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x555a94) {
            ctx->pc = 0x555A98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x555A94u;
            // 0x555a98: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x555B44u;
            goto label_555b44;
        }
    }
    ctx->pc = 0x555A9Cu;
    // 0x555a9c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x555A9Cu;
    SET_GPR_U32(ctx, 31, 0x555AA4u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x555A9Cu, 0x555AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x555AA4u;
label_555aa4:
    // 0x555aa4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x555aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x555aa8: 0x54430026  bnel        $v0, $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x555AA8u;
    {
        const bool branch_taken_0x555aa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x555aa8) {
            ctx->pc = 0x555AACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x555AA8u;
            // 0x555aac: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x555B44u;
            goto label_555b44;
        }
    }
    ctx->pc = 0x555AB0u;
    // 0x555ab0: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x555ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x555ab4: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x555ab4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x555ab8: 0x2470c678  addiu       $s0, $v1, -0x3988
    ctx->pc = 0x555ab8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952568));
    // 0x555abc: 0x92020766  lbu         $v0, 0x766($s0)
    ctx->pc = 0x555abcu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x91CDDEu));
    // 0x555ac0: 0x50510020  beql        $v0, $s1, . + 4 + (0x20 << 2)
    ctx->pc = 0x555AC0u;
    {
        const bool branch_taken_0x555ac0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x555ac0) {
            ctx->pc = 0x555AC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x555AC0u;
            // 0x555ac4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x555B44u;
            goto label_555b44;
        }
    }
    ctx->pc = 0x555AC8u;
    // 0x555ac8: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x555AC8u;
    SET_GPR_U32(ctx, 31, 0x555AD0u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x555AC8u, 0x555AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x555AD0u;
label_555ad0:
    // 0x555ad0: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x555ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x555ad4: 0x5043001b  beql        $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x555AD4u;
    {
        const bool branch_taken_0x555ad4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x555ad4) {
            ctx->pc = 0x555AD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x555AD4u;
            // 0x555ad8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x555B44u;
            goto label_555b44;
        }
    }
    ctx->pc = 0x555ADCu;
    // 0x555adc: 0x92020764  lbu         $v0, 0x764($s0)
    ctx->pc = 0x555adcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1892)));
    // 0x555ae0: 0x10510013  beq         $v0, $s1, . + 4 + (0x13 << 2)
    ctx->pc = 0x555AE0u;
    {
        const bool branch_taken_0x555ae0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x555AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555AE0u;
        // 0x555ae4: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x555ae0) {
            ctx->pc = 0x555B30u;
            goto label_555b30;
        }
    }
    ctx->pc = 0x555AE8u;
    // 0x555ae8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x555AE8u;
    {
        const bool branch_taken_0x555ae8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x555AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555AE8u;
        // 0x555aec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x555ae8) {
            ctx->pc = 0x555B00u;
            goto label_555b00;
        }
    }
    ctx->pc = 0x555AF0u;
    // 0x555af0: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x555AF0u;
    SET_GPR_U32(ctx, 31, 0x555AF8u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x555AF0u, 0x555AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x555AF8u;
label_555af8:
    // 0x555af8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x555AF8u;
    {
        const bool branch_taken_0x555af8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x555AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555AF8u;
        // 0x555afc: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x555af8) {
            ctx->pc = 0x555B04u;
            goto label_555b04;
        }
    }
    ctx->pc = 0x555B00u;
label_555b00:
    // 0x555b00: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x555b00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_555b04:
    // 0x555b04: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x555B04u;
    {
        const bool branch_taken_0x555b04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x555b04) {
            ctx->pc = 0x555B08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x555B04u;
            // 0x555b08: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x555B44u;
            goto label_555b44;
        }
    }
    ctx->pc = 0x555B0Cu;
    // 0x555b0c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x555b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x555b10: 0x8c42e130  lw          $v0, -0x1ED0($v0)
    ctx->pc = 0x555b10u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E130u));
    // 0x555b14: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x555B14u;
    {
        const bool branch_taken_0x555b14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x555b14) {
            ctx->pc = 0x555B18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x555B14u;
            // 0x555b18: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x555B44u;
            goto label_555b44;
        }
    }
    ctx->pc = 0x555B1Cu;
    // 0x555b1c: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x555B1Cu;
    SET_GPR_U32(ctx, 31, 0x555B24u);
    ctx->pc = 0x555B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x555B1Cu;
    // 0x555b20: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x555B1Cu, 0x555B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x555B24u;
label_555b24:
    // 0x555b24: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x555b24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x555b28: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x555B28u;
    {
        const bool branch_taken_0x555b28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x555b28) {
            ctx->pc = 0x555B38u;
            goto label_555b38;
        }
    }
    ctx->pc = 0x555B30u;
label_555b30:
    // 0x555b30: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x555B30u;
    {
        const bool branch_taken_0x555b30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x555B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555B30u;
        // 0x555b34: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x555b30) {
            ctx->pc = 0x555B44u;
            goto label_555b44;
        }
    }
    ctx->pc = 0x555B38u;
label_555b38:
    // 0x555b38: 0xc176c1c  jal         func_5DB070
    ctx->pc = 0x555B38u;
    SET_GPR_U32(ctx, 31, 0x555B40u);
    ctx->pc = 0x5DB070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB070u, 0x555B38u, 0x555B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x555B40u;
label_555b40:
    // 0x555b40: 0x2900b  movn        $s2, $zero, $v0
    ctx->pc = 0x555b40u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_555b44:
    // 0x555b44: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x555b44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x555b48: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x555b48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x555b4c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x555b4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x555b50: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x555b50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x555b54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x555b54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x555b58: 0x3e00008  jr          $ra
    ctx->pc = 0x555B58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x555B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555B58u;
        // 0x555b5c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x555B58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x555B60u;
}
