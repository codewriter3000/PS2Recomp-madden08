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

// Function: sub_00481B40
// Address: 0x481b40 - 0x481b88
void sub_00481B40_0x481b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00481B40_0x481b40");
#endif

    switch (ctx->pc) {
        case 0x481b60u: goto label_481b60;
        default: break;
    }

    ctx->pc = 0x481b40u;

    // 0x481b40: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x481B40u;
    {
        const bool branch_taken_0x481b40 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x481B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481B40u;
        // 0x481b44: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x481b40) {
            ctx->pc = 0x481B50u;
            goto label_481b50;
        }
    }
    ctx->pc = 0x481B48u;
    // 0x481b48: 0x3e00008  jr          $ra
    ctx->pc = 0x481B48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x481B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481B48u;
        // 0x481b4c: 0x2402001e  addiu       $v0, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x481B48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x481B50u;
label_481b50:
    // 0x481b50: 0x8c821cfc  lw          $v0, 0x1CFC($a0)
    ctx->pc = 0x481b50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7420)));
    // 0x481b54: 0x10450009  beq         $v0, $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x481B54u;
    {
        const bool branch_taken_0x481b54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x481B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481B54u;
        // 0x481b58: 0x24841cfc  addiu       $a0, $a0, 0x1CFC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7420));
        ctx->in_delay_slot = false;
        if (branch_taken_0x481b54) {
            ctx->pc = 0x481B7Cu;
            goto label_481b7c;
        }
    }
    ctx->pc = 0x481B5Cu;
    // 0x481b5c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x481b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_481b60:
    // 0x481b60: 0x2c62001e  sltiu       $v0, $v1, 0x1E
    ctx->pc = 0x481b60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
    // 0x481b64: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x481B64u;
    {
        const bool branch_taken_0x481b64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x481B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481B64u;
        // 0x481b68: 0x24840018  addiu       $a0, $a0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x481b64) {
            ctx->pc = 0x481B7Cu;
            goto label_481b7c;
        }
    }
    ctx->pc = 0x481B6Cu;
    // 0x481b6c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x481b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x481b70: 0x0  nop
    ctx->pc = 0x481b70u;
    // NOP
    // 0x481b74: 0x5445fffa  bnel        $v0, $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x481B74u;
    {
        const bool branch_taken_0x481b74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x481b74) {
            ctx->pc = 0x481B78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x481B74u;
            // 0x481b78: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x481B60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_481b60;
        }
    }
    ctx->pc = 0x481B7Cu;
label_481b7c:
    // 0x481b7c: 0x3e00008  jr          $ra
    ctx->pc = 0x481B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x481B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481B7Cu;
        // 0x481b80: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x481B7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x481B84u;
    // 0x481b84: 0x0  nop
    ctx->pc = 0x481b84u;
    // NOP
}
