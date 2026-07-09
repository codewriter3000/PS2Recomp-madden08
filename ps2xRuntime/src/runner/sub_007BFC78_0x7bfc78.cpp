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

// Function: sub_007BFC78
// Address: 0x7bfc78 - 0x7bfcd0
void sub_007BFC78_0x7bfc78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BFC78_0x7bfc78");
#endif

    ctx->pc = 0x7bfc78u;

    // 0x7bfc78: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7bfc78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7bfc7c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7bfc7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7bfc80: 0x8c447a28  lw          $a0, 0x7A28($v0)
    ctx->pc = 0x7bfc80u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x957A28u));
    // 0x7bfc84: 0x1083000b  beq         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x7BFC84u;
    {
        const bool branch_taken_0x7bfc84 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x7bfc84) {
            ctx->pc = 0x7BFCB4u;
            goto label_7bfcb4;
        }
    }
    ctx->pc = 0x7BFC8Cu;
    // 0x7bfc8c: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7BFC8Cu;
    {
        const bool branch_taken_0x7bfc8c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BFC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BFC8Cu;
        // 0x7bfc90: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bfc8c) {
            ctx->pc = 0x7BFCACu;
            goto label_7bfcac;
        }
    }
    ctx->pc = 0x7BFC94u;
    // 0x7bfc94: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7BFC94u;
    {
        const bool branch_taken_0x7bfc94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x7BFC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BFC94u;
        // 0x7bfc98: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bfc94) {
            ctx->pc = 0x7BFCBCu;
            goto label_7bfcbc;
        }
    }
    ctx->pc = 0x7BFC9Cu;
    // 0x7bfc9c: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7BFC9Cu;
    {
        const bool branch_taken_0x7bfc9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x7BFCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BFC9Cu;
        // 0x7bfca0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bfc9c) {
            ctx->pc = 0x7BFCBCu;
            goto label_7bfcbc;
        }
    }
    ctx->pc = 0x7BFCA4u;
    // 0x7bfca4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7BFCA4u;
    {
        const bool branch_taken_0x7bfca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7bfca4) {
            ctx->pc = 0x7BFCC4u;
            goto label_7bfcc4;
        }
    }
    ctx->pc = 0x7BFCACu;
label_7bfcac:
    // 0x7bfcac: 0x3e00008  jr          $ra
    ctx->pc = 0x7BFCACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BFCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BFCACu;
        // 0x7bfcb0: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BFCACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BFCB4u;
label_7bfcb4:
    // 0x7bfcb4: 0x3e00008  jr          $ra
    ctx->pc = 0x7BFCB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BFCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BFCB4u;
        // 0x7bfcb8: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BFCB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BFCBCu;
label_7bfcbc:
    // 0x7bfcbc: 0x3e00008  jr          $ra
    ctx->pc = 0x7BFCBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BFCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BFCBCu;
        // 0x7bfcc0: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BFCBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BFCC4u;
label_7bfcc4:
    // 0x7bfcc4: 0x3e00008  jr          $ra
    ctx->pc = 0x7BFCC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BFCC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BFCCCu;
    // 0x7bfccc: 0x0  nop
    ctx->pc = 0x7bfcccu;
    // NOP
}
