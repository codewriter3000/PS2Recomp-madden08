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

// Function: sub_007B2578
// Address: 0x7b2578 - 0x7b25a0
void sub_007B2578_0x7b2578(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B2578_0x7b2578");
#endif

    ctx->pc = 0x7b2578u;

    // 0x7b2578: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x7b2578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7b257c: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7B257Cu;
    {
        const bool branch_taken_0x7b257c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x7B2580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B257Cu;
        // 0x7b2580: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b257c) {
            ctx->pc = 0x7B2594u;
            goto label_7b2594;
        }
    }
    ctx->pc = 0x7B2584u;
    // 0x7b2584: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x7b2584u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x7b2588: 0x10a30002  beq         $a1, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x7B2588u;
    {
        const bool branch_taken_0x7b2588 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x7B258Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2588u;
        // 0x7b258c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b2588) {
            ctx->pc = 0x7B2594u;
            goto label_7b2594;
        }
    }
    ctx->pc = 0x7B2590u;
    // 0x7b2590: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7b2590u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7b2594:
    // 0x7b2594: 0x3e00008  jr          $ra
    ctx->pc = 0x7B2594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B2594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B259Cu;
    // 0x7b259c: 0x0  nop
    ctx->pc = 0x7b259cu;
    // NOP
}
