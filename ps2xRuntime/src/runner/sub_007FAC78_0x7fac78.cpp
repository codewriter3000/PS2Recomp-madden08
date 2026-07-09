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

// Function: sub_007FAC78
// Address: 0x7fac78 - 0x7facd8
void sub_007FAC78_0x7fac78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007FAC78_0x7fac78");
#endif

    switch (ctx->pc) {
        case 0x7fac80u: goto label_7fac80;
        default: break;
    }

    ctx->pc = 0x7fac78u;

    // 0x7fac78: 0x8f862060  lw          $a2, 0x2060($gp)
    ctx->pc = 0x7fac78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8288)));
    // 0x7fac7c: 0x0  nop
    ctx->pc = 0x7fac7cu;
    // NOP
label_7fac80:
    // 0x7fac80: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x7FAC80u;
    {
        const bool branch_taken_0x7fac80 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x7fac80) {
            ctx->pc = 0x7FAC94u;
            goto label_7fac94;
        }
    }
    ctx->pc = 0x7FAC88u;
    // 0x7fac88: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x7fac88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x7fac8c: 0x5482fffc  bnel        $a0, $v0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x7FAC8Cu;
    {
        const bool branch_taken_0x7fac8c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x7fac8c) {
            ctx->pc = 0x7FAC90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FAC8Cu;
            // 0x7fac90: 0x8cc60004  lw          $a2, 0x4($a2) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FAC80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7fac80;
        }
    }
    ctx->pc = 0x7FAC94u;
label_7fac94:
    // 0x7fac94: 0x54c00003  bnel        $a2, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x7FAC94u;
    {
        const bool branch_taken_0x7fac94 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x7fac94) {
            ctx->pc = 0x7FAC98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FAC94u;
            // 0x7fac98: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FACA4u;
            goto label_7faca4;
        }
    }
    ctx->pc = 0x7FAC9Cu;
    // 0x7fac9c: 0x3e00008  jr          $ra
    ctx->pc = 0x7FAC9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FACA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FAC9Cu;
        // 0x7faca0: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FAC9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FACA4u;
label_7faca4:
    // 0x7faca4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7faca4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7faca8: 0x90430010  lbu         $v1, 0x10($v0)
    ctx->pc = 0x7faca8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x7facac: 0x54640003  bnel        $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7FACACu;
    {
        const bool branch_taken_0x7facac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x7facac) {
            ctx->pc = 0x7FACB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FACACu;
            // 0x7facb0: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FACBCu;
            goto label_7facbc;
        }
    }
    ctx->pc = 0x7FACB4u;
    // 0x7facb4: 0x3e00008  jr          $ra
    ctx->pc = 0x7FACB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FACB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FACB4u;
        // 0x7facb8: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FACB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FACBCu;
label_7facbc:
    // 0x7facbc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7FACBCu;
    {
        const bool branch_taken_0x7facbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FACC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FACBCu;
        // 0x7facc0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7facbc) {
            ctx->pc = 0x7FACCCu;
            goto label_7faccc;
        }
    }
    ctx->pc = 0x7FACC4u;
    // 0x7facc4: 0x3e00008  jr          $ra
    ctx->pc = 0x7FACC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FACC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FACC4u;
        // 0x7facc8: 0xacc50008  sw          $a1, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FACC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FACCCu;
label_7faccc:
    // 0x7faccc: 0x3e00008  jr          $ra
    ctx->pc = 0x7FACCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FACD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FACCCu;
        // 0x7facd0: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FACCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FACD4u;
    // 0x7facd4: 0x0  nop
    ctx->pc = 0x7facd4u;
    // NOP
}
