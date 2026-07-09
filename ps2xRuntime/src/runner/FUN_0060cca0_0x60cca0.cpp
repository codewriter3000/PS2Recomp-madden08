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

// Function: FUN_0060cca0
// Address: 0x60cca0 - 0x60cd48
void FUN_0060cca0_0x60cca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0060cca0_0x60cca0");
#endif

    ctx->pc = 0x60cca0u;

    // 0x60cca0: 0x8c83031c  lw          $v1, 0x31C($a0)
    ctx->pc = 0x60cca0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 796)));
    // 0x60cca4: 0x24020025  addiu       $v0, $zero, 0x25
    ctx->pc = 0x60cca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x60cca8: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x60cca8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x60ccac: 0x10620021  beq         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x60CCACu;
    {
        const bool branch_taken_0x60ccac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x60CCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60CCACu;
        // 0x60ccb0: 0x28620026  slti        $v0, $v1, 0x26 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)38) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ccac) {
            ctx->pc = 0x60CD34u;
            goto label_60cd34;
        }
    }
    ctx->pc = 0x60CCB4u;
    // 0x60ccb4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x60CCB4u;
    {
        const bool branch_taken_0x60ccb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60CCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60CCB4u;
        // 0x60ccb8: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ccb4) {
            ctx->pc = 0x60CCF0u;
            goto label_60ccf0;
        }
    }
    ctx->pc = 0x60CCBCu;
    // 0x60ccbc: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x60CCBCu;
    {
        const bool branch_taken_0x60ccbc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x60CCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60CCBCu;
        // 0x60ccc0: 0x28620017  slti        $v0, $v1, 0x17 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)23) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ccbc) {
            ctx->pc = 0x60CD28u;
            goto label_60cd28;
        }
    }
    ctx->pc = 0x60CCC4u;
    // 0x60ccc4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x60CCC4u;
    {
        const bool branch_taken_0x60ccc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60CCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60CCC4u;
        // 0x60ccc8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ccc4) {
            ctx->pc = 0x60CCDCu;
            goto label_60ccdc;
        }
    }
    ctx->pc = 0x60CCCCu;
    // 0x60cccc: 0x50620014  beql        $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x60CCCCu;
    {
        const bool branch_taken_0x60cccc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x60cccc) {
            ctx->pc = 0x60CCD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60CCCCu;
            // 0x60ccd0: 0x8ca20008  lw          $v0, 0x8($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60CD20u;
            goto label_60cd20;
        }
    }
    ctx->pc = 0x60CCD4u;
    // 0x60ccd4: 0x3e00008  jr          $ra
    ctx->pc = 0x60CCD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60CCD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60CCDCu;
label_60ccdc:
    // 0x60ccdc: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x60ccdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x60cce0: 0x50620017  beql        $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x60CCE0u;
    {
        const bool branch_taken_0x60cce0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x60cce0) {
            ctx->pc = 0x60CCE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60CCE0u;
            // 0x60cce4: 0x8ca20020  lw          $v0, 0x20($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60CD40u;
            goto label_60cd40;
        }
    }
    ctx->pc = 0x60CCE8u;
    // 0x60cce8: 0x3e00008  jr          $ra
    ctx->pc = 0x60CCE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60CCE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60CCF0u;
label_60ccf0:
    // 0x60ccf0: 0x24020027  addiu       $v0, $zero, 0x27
    ctx->pc = 0x60ccf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x60ccf4: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x60CCF4u;
    {
        const bool branch_taken_0x60ccf4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x60CCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60CCF4u;
        // 0x60ccf8: 0x28620027  slti        $v0, $v1, 0x27 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)39) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60ccf4) {
            ctx->pc = 0x60CD34u;
            goto label_60cd34;
        }
    }
    ctx->pc = 0x60CCFCu;
    // 0x60ccfc: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x60CCFCu;
    {
        const bool branch_taken_0x60ccfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x60ccfc) {
            ctx->pc = 0x60CD00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60CCFCu;
            // 0x60cd00: 0x8ca20004  lw          $v0, 0x4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60CD38u;
            goto label_60cd38;
        }
    }
    ctx->pc = 0x60CD04u;
    // 0x60cd04: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x60cd04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x60cd08: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x60CD08u;
    {
        const bool branch_taken_0x60cd08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x60CD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60CD08u;
        // 0x60cd0c: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60cd08) {
            ctx->pc = 0x60CD34u;
            goto label_60cd34;
        }
    }
    ctx->pc = 0x60CD10u;
    // 0x60cd10: 0x50620009  beql        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x60CD10u;
    {
        const bool branch_taken_0x60cd10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x60cd10) {
            ctx->pc = 0x60CD14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60CD10u;
            // 0x60cd14: 0x8ca20004  lw          $v0, 0x4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60CD38u;
            goto label_60cd38;
        }
    }
    ctx->pc = 0x60CD18u;
    // 0x60cd18: 0x3e00008  jr          $ra
    ctx->pc = 0x60CD18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60CD18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60CD20u;
label_60cd20:
    // 0x60cd20: 0x3e00008  jr          $ra
    ctx->pc = 0x60CD20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60CD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60CD20u;
        // 0x60cd24: 0xaca2000c  sw          $v0, 0xC($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60CD20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60CD28u;
label_60cd28:
    // 0x60cd28: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x60cd28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x60cd2c: 0x3e00008  jr          $ra
    ctx->pc = 0x60CD2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60CD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60CD2Cu;
        // 0x60cd30: 0xaca20008  sw          $v0, 0x8($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60CD2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60CD34u;
label_60cd34:
    // 0x60cd34: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x60cd34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_60cd38:
    // 0x60cd38: 0x3e00008  jr          $ra
    ctx->pc = 0x60CD38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60CD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60CD38u;
        // 0x60cd3c: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60CD38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60CD40u;
label_60cd40:
    // 0x60cd40: 0x3e00008  jr          $ra
    ctx->pc = 0x60CD40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60CD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60CD40u;
        // 0x60cd44: 0xaca20024  sw          $v0, 0x24($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60CD40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60CD48u;
}
