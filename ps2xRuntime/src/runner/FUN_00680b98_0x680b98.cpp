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

// Function: FUN_00680b98
// Address: 0x680b98 - 0x680c70
void FUN_00680b98_0x680b98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00680b98_0x680b98");
#endif

    switch (ctx->pc) {
        case 0x680bc8u: goto label_680bc8;
        case 0x680bd8u: goto label_680bd8;
        case 0x680be8u: goto label_680be8;
        case 0x680c1cu: goto label_680c1c;
        case 0x680c50u: goto label_680c50;
        case 0x680c64u: goto label_680c64;
        default: break;
    }

    ctx->pc = 0x680b98u;

    // 0x680b98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x680b98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x680b9c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x680b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x680ba0: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x680ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x680ba4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x680ba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x680ba8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x680BA8u;
    {
        const bool branch_taken_0x680ba8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x680BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x680BA8u;
        // 0x680bac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x680ba8) {
            ctx->pc = 0x680BB8u;
            goto label_680bb8;
        }
    }
    ctx->pc = 0x680BB0u;
    // 0x680bb0: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x680bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x680bb4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x680bb4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_680bb8:
    // 0x680bb8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x680BB8u;
    {
        const bool branch_taken_0x680bb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x680BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x680BB8u;
        // 0x680bbc: 0x8f84145c  lw          $a0, 0x145C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x680bb8) {
            ctx->pc = 0x680BD0u;
            goto label_680bd0;
        }
    }
    ctx->pc = 0x680BC0u;
    // 0x680bc0: 0xc1d1d96  jal         func_747658
    ctx->pc = 0x680BC0u;
    SET_GPR_U32(ctx, 31, 0x680BC8u);
    ctx->pc = 0x680BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x680BC0u;
    // 0x680bc4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x747658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747658u, 0x680BC0u, 0x680BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680BC8u;
label_680bc8:
    // 0x680bc8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x680BC8u;
    {
        const bool branch_taken_0x680bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x680BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x680BC8u;
        // 0x680bcc: 0x8f83a63c  lw          $v1, -0x59C4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x680bc8) {
            ctx->pc = 0x680BECu;
            goto label_680bec;
        }
    }
    ctx->pc = 0x680BD0u;
label_680bd0:
    // 0x680bd0: 0xc1bae08  jal         func_6EB820
    ctx->pc = 0x680BD0u;
    SET_GPR_U32(ctx, 31, 0x680BD8u);
    ctx->pc = 0x6EB820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB820u, 0x680BD0u, 0x680BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680BD8u;
label_680bd8:
    // 0x680bd8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x680BD8u;
    {
        const bool branch_taken_0x680bd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x680BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x680BD8u;
        // 0x680bdc: 0x8f83a63c  lw          $v1, -0x59C4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x680bd8) {
            ctx->pc = 0x680BECu;
            goto label_680bec;
        }
    }
    ctx->pc = 0x680BE0u;
    // 0x680be0: 0xc1bae00  jal         func_6EB800
    ctx->pc = 0x680BE0u;
    SET_GPR_U32(ctx, 31, 0x680BE8u);
    ctx->pc = 0x6EB800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB800u, 0x680BE0u, 0x680BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680BE8u;
label_680be8:
    // 0x680be8: 0x8f83a63c  lw          $v1, -0x59C4($gp)
    ctx->pc = 0x680be8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
label_680bec:
    // 0x680bec: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x680becu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x680bf0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x680bf0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x680bf4: 0x8c84a50c  lw          $a0, -0x5AF4($a0)
    ctx->pc = 0x680bf4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x680bf8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x680bf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x680bfc: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x680BFCu;
    {
        const bool branch_taken_0x680bfc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x680C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x680BFCu;
        // 0x680c00: 0xac620034  sw          $v0, 0x34($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x680bfc) {
            ctx->pc = 0x680C0Cu;
            goto label_680c0c;
        }
    }
    ctx->pc = 0x680C04u;
    // 0x680c04: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x680c04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x680c08: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x680c08u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_680c0c:
    // 0x680c0c: 0x14a00009  bnez        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x680C0Cu;
    {
        const bool branch_taken_0x680c0c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x680C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x680C0Cu;
        // 0x680c10: 0x8f82a63c  lw          $v0, -0x59C4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x680c0c) {
            ctx->pc = 0x680C34u;
            goto label_680c34;
        }
    }
    ctx->pc = 0x680C14u;
    // 0x680c14: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x680C14u;
    SET_GPR_U32(ctx, 31, 0x680C1Cu);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x680C14u, 0x680C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680C1Cu;
label_680c1c:
    // 0x680c1c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x680C1Cu;
    {
        const bool branch_taken_0x680c1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x680C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x680C1Cu;
        // 0x680c20: 0x8f82a63c  lw          $v0, -0x59C4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x680c1c) {
            ctx->pc = 0x680C30u;
            goto label_680c30;
        }
    }
    ctx->pc = 0x680C24u;
    // 0x680c24: 0x90430054  lbu         $v1, 0x54($v0)
    ctx->pc = 0x680c24u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 84)));
    // 0x680c28: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x680C28u;
    {
        const bool branch_taken_0x680c28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x680C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x680C28u;
        // 0x680c2c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x680c28) {
            ctx->pc = 0x680C68u;
            goto label_680c68;
        }
    }
    ctx->pc = 0x680C30u;
label_680c30:
    // 0x680c30: 0x8f82a63c  lw          $v0, -0x59C4($gp)
    ctx->pc = 0x680c30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
label_680c34:
    // 0x680c34: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x680c34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x680c38: 0xa0400054  sb          $zero, 0x54($v0)
    ctx->pc = 0x680c38u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 84), (uint8_t)GPR_U32(ctx, 0));
    // 0x680c3c: 0x90837d2d  lbu         $v1, 0x7D2D($a0)
    ctx->pc = 0x680c3cu;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x887D2Du));
    // 0x680c40: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x680C40u;
    {
        const bool branch_taken_0x680c40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x680C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x680C40u;
        // 0x680c44: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x680c40) {
            ctx->pc = 0x680C68u;
            goto label_680c68;
        }
    }
    ctx->pc = 0x680C48u;
    // 0x680c48: 0xc15709a  jal         func_55C268
    ctx->pc = 0x680C48u;
    SET_GPR_U32(ctx, 31, 0x680C50u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x680C48u, 0x680C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680C50u;
label_680c50:
    // 0x680c50: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x680c50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x680c54: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x680C54u;
    {
        const bool branch_taken_0x680c54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x680C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x680C54u;
        // 0x680c58: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x680c54) {
            ctx->pc = 0x680C68u;
            goto label_680c68;
        }
    }
    ctx->pc = 0x680C5Cu;
    // 0x680c5c: 0xc173410  jal         func_5CD040
    ctx->pc = 0x680C5Cu;
    SET_GPR_U32(ctx, 31, 0x680C64u);
    ctx->pc = 0x5CD040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CD040u, 0x680C5Cu, 0x680C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680C64u;
label_680c64:
    // 0x680c64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x680c64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_680c68:
    // 0x680c68: 0x3e00008  jr          $ra
    ctx->pc = 0x680C68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x680C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x680C68u;
        // 0x680c6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x680C68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x680C70u;
}
