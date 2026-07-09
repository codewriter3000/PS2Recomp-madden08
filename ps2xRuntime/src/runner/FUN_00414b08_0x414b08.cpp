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

// Function: FUN_00414b08
// Address: 0x414b08 - 0x414c20
void FUN_00414b08_0x414b08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00414b08_0x414b08");
#endif

    switch (ctx->pc) {
        case 0x414b50u: goto label_414b50;
        case 0x414b5cu: goto label_414b5c;
        case 0x414b98u: goto label_414b98;
        case 0x414ba4u: goto label_414ba4;
        case 0x414bb4u: goto label_414bb4;
        case 0x414bccu: goto label_414bcc;
        case 0x414be0u: goto label_414be0;
        case 0x414bf0u: goto label_414bf0;
        case 0x414c00u: goto label_414c00;
        default: break;
    }

    ctx->pc = 0x414b08u;

    // 0x414b08: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x414b08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x414b0c: 0x8c632fb8  lw          $v1, 0x2FB8($v1)
    ctx->pc = 0x414b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912FB8u));
    // 0x414b10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x414b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x414b14: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x414b14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x414b18: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x414b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x414b1c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x414b1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x414b20: 0x24427c50  addiu       $v0, $v0, 0x7C50
    ctx->pc = 0x414b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31824));
    // 0x414b24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x414b24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x414b28: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x414b28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x414b2c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x414b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x414b30: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x414b30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x414b34: 0x8ca52fbc  lw          $a1, 0x2FBC($a1)
    ctx->pc = 0x414b34u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912FBCu));
    // 0x414b38: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x414b38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x414b3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x414b3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x414b40: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x414b40u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x414b44: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x414b44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x414b48: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x414B48u;
    SET_GPR_U32(ctx, 31, 0x414B50u);
    ctx->pc = 0x414B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414B48u;
    // 0x414b4c: 0x8c510004  lw          $s1, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x414B48u, 0x414B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414B50u;
label_414b50:
    // 0x414b50: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x414b50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x414b54: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x414B54u;
    SET_GPR_U32(ctx, 31, 0x414B5Cu);
    ctx->pc = 0x414B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414B54u;
    // 0x414b58: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x414B54u, 0x414B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414B5Cu;
label_414b5c:
    // 0x414b5c: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x414b5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x414b60: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x414B60u;
    {
        const bool branch_taken_0x414b60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x414B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414B60u;
        // 0x414b64: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414b60) {
            ctx->pc = 0x414C0Cu;
            goto label_414c0c;
        }
    }
    ctx->pc = 0x414B68u;
    // 0x414b68: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x414b68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x414b6c: 0x8c632fb8  lw          $v1, 0x2FB8($v1)
    ctx->pc = 0x414b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912FB8u));
    // 0x414b70: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x414b70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x414b74: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x414B74u;
    {
        const bool branch_taken_0x414b74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x414b74) {
            ctx->pc = 0x414B78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x414B74u;
            // 0x414b78: 0x8f83584c  lw          $v1, 0x584C($gp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22604)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x414B84u;
            goto label_414b84;
        }
    }
    ctx->pc = 0x414B7Cu;
    // 0x414b7c: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x414B7Cu;
    {
        const bool branch_taken_0x414b7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x414B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414B7Cu;
        // 0x414b80: 0x8f83584c  lw          $v1, 0x584C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22604)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414b7c) {
            ctx->pc = 0x414BACu;
            goto label_414bac;
        }
    }
    ctx->pc = 0x414B84u;
label_414b84:
    // 0x414b84: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x414b84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x414b88: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x414B88u;
    {
        const bool branch_taken_0x414b88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x414b88) {
            ctx->pc = 0x414BACu;
            goto label_414bac;
        }
    }
    ctx->pc = 0x414B90u;
    // 0x414b90: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x414B90u;
    SET_GPR_U32(ctx, 31, 0x414B98u);
    ctx->pc = 0x414B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414B90u;
    // 0x414b94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x414B90u, 0x414B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414B98u;
label_414b98:
    // 0x414b98: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x414b98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x414b9c: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x414B9Cu;
    SET_GPR_U32(ctx, 31, 0x414BA4u);
    ctx->pc = 0x414BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414B9Cu;
    // 0x414ba0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x414B9Cu, 0x414BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414BA4u;
label_414ba4:
    // 0x414ba4: 0x12020019  beq         $s0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x414BA4u;
    {
        const bool branch_taken_0x414ba4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x414BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414BA4u;
        // 0x414ba8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414ba4) {
            ctx->pc = 0x414C0Cu;
            goto label_414c0c;
        }
    }
    ctx->pc = 0x414BACu;
label_414bac:
    // 0x414bac: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x414BACu;
    SET_GPR_U32(ctx, 31, 0x414BB4u);
    ctx->pc = 0x414BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414BACu;
    // 0x414bb0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x414BACu, 0x414BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414BB4u;
label_414bb4:
    // 0x414bb4: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x414bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x414bb8: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x414bb8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x414bbc: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x414BBCu;
    {
        const bool branch_taken_0x414bbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x414BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414BBCu;
        // 0x414bc0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414bbc) {
            ctx->pc = 0x414C0Cu;
            goto label_414c0c;
        }
    }
    ctx->pc = 0x414BC4u;
    // 0x414bc4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x414BC4u;
    SET_GPR_U32(ctx, 31, 0x414BCCu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x414BC4u, 0x414BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414BCCu;
label_414bcc:
    // 0x414bcc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x414bccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x414bd0: 0x1043000e  beq         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x414BD0u;
    {
        const bool branch_taken_0x414bd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x414BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414BD0u;
        // 0x414bd4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414bd0) {
            ctx->pc = 0x414C0Cu;
            goto label_414c0c;
        }
    }
    ctx->pc = 0x414BD8u;
    // 0x414bd8: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x414BD8u;
    SET_GPR_U32(ctx, 31, 0x414BE0u);
    ctx->pc = 0x414BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414BD8u;
    // 0x414bdc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x414BD8u, 0x414BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414BE0u;
label_414be0:
    // 0x414be0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x414BE0u;
    {
        const bool branch_taken_0x414be0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x414be0) {
            ctx->pc = 0x414BF8u;
            goto label_414bf8;
        }
    }
    ctx->pc = 0x414BE8u;
    // 0x414be8: 0xc175e36  jal         func_5D78D8
    ctx->pc = 0x414BE8u;
    SET_GPR_U32(ctx, 31, 0x414BF0u);
    ctx->pc = 0x5D78D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D78D8u, 0x414BE8u, 0x414BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414BF0u;
label_414bf0:
    // 0x414bf0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x414BF0u;
    {
        const bool branch_taken_0x414bf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x414BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414BF0u;
        // 0x414bf4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414bf0) {
            ctx->pc = 0x414C0Cu;
            goto label_414c0c;
        }
    }
    ctx->pc = 0x414BF8u;
label_414bf8:
    // 0x414bf8: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x414BF8u;
    SET_GPR_U32(ctx, 31, 0x414C00u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x414BF8u, 0x414C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414C00u;
label_414c00:
    // 0x414c00: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x414c00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x414c04: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x414c04u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x414c08: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x414c08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_414c0c:
    // 0x414c0c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x414c0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x414c10: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x414c10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x414c14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x414c14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x414c18: 0x3e00008  jr          $ra
    ctx->pc = 0x414C18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x414C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414C18u;
        // 0x414c1c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x414C18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x414C20u;
}
