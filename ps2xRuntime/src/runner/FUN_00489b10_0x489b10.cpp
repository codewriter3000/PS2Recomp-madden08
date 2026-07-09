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

// Function: FUN_00489b10
// Address: 0x489b10 - 0x489bf8
void FUN_00489b10_0x489b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00489b10_0x489b10");
#endif

    switch (ctx->pc) {
        case 0x489b48u: goto label_489b48;
        case 0x489b68u: goto label_489b68;
        case 0x489b94u: goto label_489b94;
        case 0x489be0u: goto label_489be0;
        case 0x489be8u: goto label_489be8;
        default: break;
    }

    ctx->pc = 0x489b10u;

    // 0x489b10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x489b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x489b14: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x489b14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x489b18: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x489b18u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x489b1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x489b1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x489b20: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x489B20u;
    {
        const bool branch_taken_0x489b20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x489B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489B20u;
        // 0x489b24: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x489b20) {
            ctx->pc = 0x489B30u;
            goto label_489b30;
        }
    }
    ctx->pc = 0x489B28u;
    // 0x489b28: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x489b28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x489b2c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x489b2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_489b30:
    // 0x489b30: 0x1440002e  bnez        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x489B30u;
    {
        const bool branch_taken_0x489b30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x489B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489B30u;
        // 0x489b34: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x489b30) {
            ctx->pc = 0x489BECu;
            goto label_489bec;
        }
    }
    ctx->pc = 0x489B38u;
    // 0x489b38: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x489b38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x489b3c: 0x8c8459dc  lw          $a0, 0x59DC($a0)
    ctx->pc = 0x489b3cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9059DCu));
    // 0x489b40: 0xc11bc3a  jal         func_46F0E8
    ctx->pc = 0x489B40u;
    SET_GPR_U32(ctx, 31, 0x489B48u);
    ctx->pc = 0x489B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489B40u;
    // 0x489b44: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F0E8u, 0x489B40u, 0x489B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489B48u;
label_489b48:
    // 0x489b48: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x489B48u;
    {
        const bool branch_taken_0x489b48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x489B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489B48u;
        // 0x489b4c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x489b48) {
            ctx->pc = 0x489BECu;
            goto label_489bec;
        }
    }
    ctx->pc = 0x489B50u;
    // 0x489b50: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x489b50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x489b54: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x489b54u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x489b58: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x489B58u;
    {
        const bool branch_taken_0x489b58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x489B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489B58u;
        // 0x489b5c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x489b58) {
            ctx->pc = 0x489B70u;
            goto label_489b70;
        }
    }
    ctx->pc = 0x489B60u;
    // 0x489b60: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x489B60u;
    SET_GPR_U32(ctx, 31, 0x489B68u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x489B60u, 0x489B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489B68u;
label_489b68:
    // 0x489b68: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x489B68u;
    {
        const bool branch_taken_0x489b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x489B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489B68u;
        // 0x489b6c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x489b68) {
            ctx->pc = 0x489B74u;
            goto label_489b74;
        }
    }
    ctx->pc = 0x489B70u;
label_489b70:
    // 0x489b70: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x489b70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_489b74:
    // 0x489b74: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x489B74u;
    {
        const bool branch_taken_0x489b74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x489B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489B74u;
        // 0x489b78: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x489b74) {
            ctx->pc = 0x489BECu;
            goto label_489bec;
        }
    }
    ctx->pc = 0x489B7Cu;
    // 0x489b7c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x489b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x489b80: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x489b80u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x887D2Du));
    // 0x489b84: 0x1460001a  bnez        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x489B84u;
    {
        const bool branch_taken_0x489b84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x489B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489B84u;
        // 0x489b88: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x489b84) {
            ctx->pc = 0x489BF0u;
            goto label_489bf0;
        }
    }
    ctx->pc = 0x489B8Cu;
    // 0x489b8c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x489B8Cu;
    SET_GPR_U32(ctx, 31, 0x489B94u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x489B8Cu, 0x489B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489B94u;
label_489b94:
    // 0x489b94: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x489b94u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x489b98: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x489b98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x489b9c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x489b9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x489ba0: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x489BA0u;
    {
        const bool branch_taken_0x489ba0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x489BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489BA0u;
        // 0x489ba4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x489ba0) {
            ctx->pc = 0x489BECu;
            goto label_489bec;
        }
    }
    ctx->pc = 0x489BA8u;
    // 0x489ba8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x489ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x489bac: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x489BACu;
    {
        const bool branch_taken_0x489bac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x489BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489BACu;
        // 0x489bb0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x489bac) {
            ctx->pc = 0x489BECu;
            goto label_489bec;
        }
    }
    ctx->pc = 0x489BB4u;
    // 0x489bb4: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x489BB4u;
    {
        const bool branch_taken_0x489bb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x489BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489BB4u;
        // 0x489bb8: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x489bb4) {
            ctx->pc = 0x489BECu;
            goto label_489bec;
        }
    }
    ctx->pc = 0x489BBCu;
    // 0x489bbc: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x489BBCu;
    {
        const bool branch_taken_0x489bbc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x489BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489BBCu;
        // 0x489bc0: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x489bbc) {
            ctx->pc = 0x489BECu;
            goto label_489bec;
        }
    }
    ctx->pc = 0x489BC4u;
    // 0x489bc4: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x489BC4u;
    {
        const bool branch_taken_0x489bc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x489BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489BC4u;
        // 0x489bc8: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x489bc4) {
            ctx->pc = 0x489BECu;
            goto label_489bec;
        }
    }
    ctx->pc = 0x489BCCu;
    // 0x489bcc: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x489BCCu;
    {
        const bool branch_taken_0x489bcc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x489BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489BCCu;
        // 0x489bd0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x489bcc) {
            ctx->pc = 0x489BF0u;
            goto label_489bf0;
        }
    }
    ctx->pc = 0x489BD4u;
    // 0x489bd4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x489bd4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x489bd8: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x489BD8u;
    SET_GPR_U32(ctx, 31, 0x489BE0u);
    ctx->pc = 0x489BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489BD8u;
    // 0x489bdc: 0x24843548  addiu       $a0, $a0, 0x3548 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x489BD8u, 0x489BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489BE0u;
label_489be0:
    // 0x489be0: 0xc124c52  jal         func_493148
    ctx->pc = 0x489BE0u;
    SET_GPR_U32(ctx, 31, 0x489BE8u);
    ctx->pc = 0x489BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489BE0u;
    // 0x489be4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x493148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x493148u, 0x489BE0u, 0x489BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489BE8u;
label_489be8:
    // 0x489be8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x489be8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_489bec:
    // 0x489bec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x489becu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_489bf0:
    // 0x489bf0: 0x3e00008  jr          $ra
    ctx->pc = 0x489BF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489BF0u;
        // 0x489bf4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489BF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489BF8u;
}
