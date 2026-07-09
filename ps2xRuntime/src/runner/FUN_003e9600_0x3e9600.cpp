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

// Function: FUN_003e9600
// Address: 0x3e9600 - 0x3e9628
void FUN_003e9600_0x3e9600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e9600_0x3e9600");
#endif

    ctx->pc = 0x3e9600u;

    // 0x3e9600: 0x8c82002c  lw          $v0, 0x2C($a0)
    ctx->pc = 0x3e9600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x3e9604: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x3E9604u;
    {
        const bool branch_taken_0x3e9604 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e9604) {
            ctx->pc = 0x3E9608u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E9604u;
            // 0x3e9608: 0xac860028  sw          $a2, 0x28($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E961Cu;
            goto label_3e961c;
        }
    }
    ctx->pc = 0x3E960Cu;
    // 0x3e960c: 0x50a00003  beql        $a1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E960Cu;
    {
        const bool branch_taken_0x3e960c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e960c) {
            ctx->pc = 0x3E9610u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E960Cu;
            // 0x3e9610: 0xac860028  sw          $a2, 0x28($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E961Cu;
            goto label_3e961c;
        }
    }
    ctx->pc = 0x3E9614u;
    // 0x3e9614: 0x3e00008  jr          $ra
    ctx->pc = 0x3E9614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E9618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9614u;
        // 0x3e9618: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E9614u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E961Cu;
label_3e961c:
    // 0x3e961c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3e961cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9620: 0x3e00008  jr          $ra
    ctx->pc = 0x3E9620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E9624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9620u;
        // 0x3e9624: 0xac85002c  sw          $a1, 0x2C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E9620u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E9628u;
}
