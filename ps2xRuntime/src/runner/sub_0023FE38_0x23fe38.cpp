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

// Function: sub_0023FE38
// Address: 0x23fe38 - 0x23fe60
void sub_0023FE38_0x23fe38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023FE38_0x23fe38");
#endif

    ctx->pc = 0x23fe38u;

    // 0x23fe38: 0x3e00008  jr          $ra
    ctx->pc = 0x23FE38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23FE38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23FE40u;
    // 0x23fe40: 0x8f82df64  lw          $v0, -0x209C($gp)
    ctx->pc = 0x23fe40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958948)));
    // 0x23fe44: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x23FE44u;
    {
        const bool branch_taken_0x23fe44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23fe44) {
            ctx->pc = 0x23FE48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23FE44u;
            // 0x23fe48: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23FE50u;
            goto label_23fe50;
        }
    }
    ctx->pc = 0x23FE4Cu;
    // 0x23fe4c: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x23fe4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_23fe50:
    // 0x23fe50: 0xaf82df64  sw          $v0, -0x209C($gp)
    ctx->pc = 0x23fe50u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958948), GPR_U32(ctx, 2));
    // 0x23fe54: 0x3e00008  jr          $ra
    ctx->pc = 0x23FE54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23FE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FE54u;
        // 0x23fe58: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23FE54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23FE5Cu;
    // 0x23fe5c: 0x0  nop
    ctx->pc = 0x23fe5cu;
    // NOP
}
