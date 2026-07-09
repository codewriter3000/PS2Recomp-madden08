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

// Function: FUN_003e9628
// Address: 0x3e9628 - 0x3e9650
void FUN_003e9628_0x3e9628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e9628_0x3e9628");
#endif

    ctx->pc = 0x3e9628u;

    // 0x3e9628: 0x8c820068  lw          $v0, 0x68($a0)
    ctx->pc = 0x3e9628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 104)));
    // 0x3e962c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x3E962Cu;
    {
        const bool branch_taken_0x3e962c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e962c) {
            ctx->pc = 0x3E9630u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E962Cu;
            // 0x3e9630: 0xac86006c  sw          $a2, 0x6C($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 108), GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E9644u;
            goto label_3e9644;
        }
    }
    ctx->pc = 0x3E9634u;
    // 0x3e9634: 0x50a00003  beql        $a1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E9634u;
    {
        const bool branch_taken_0x3e9634 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e9634) {
            ctx->pc = 0x3E9638u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E9634u;
            // 0x3e9638: 0xac86006c  sw          $a2, 0x6C($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 108), GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E9644u;
            goto label_3e9644;
        }
    }
    ctx->pc = 0x3E963Cu;
    // 0x3e963c: 0x3e00008  jr          $ra
    ctx->pc = 0x3E963Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E9640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E963Cu;
        // 0x3e9640: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E963Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E9644u;
label_3e9644:
    // 0x3e9644: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3e9644u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9648: 0x3e00008  jr          $ra
    ctx->pc = 0x3E9648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E964Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9648u;
        // 0x3e964c: 0xac850068  sw          $a1, 0x68($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 104), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E9648u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E9650u;
}
