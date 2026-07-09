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

// Function: sub_005DB028
// Address: 0x5db028 - 0x5db050
void sub_005DB028_0x5db028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005DB028_0x5db028");
#endif

    switch (ctx->pc) {
        case 0x5db040u: goto label_5db040;
        default: break;
    }

    ctx->pc = 0x5db028u;

    // 0x5db028: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5db028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5db02c: 0x8f8499f4  lw          $a0, -0x660C($gp)
    ctx->pc = 0x5db02cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941172)));
    // 0x5db030: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5DB030u;
    {
        const bool branch_taken_0x5db030 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DB034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB030u;
        // 0x5db034: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5db030) {
            ctx->pc = 0x5DB040u;
            goto label_5db040;
        }
    }
    ctx->pc = 0x5DB038u;
    // 0x5db038: 0xc1767f4  jal         func_5D9FD0
    ctx->pc = 0x5DB038u;
    SET_GPR_U32(ctx, 31, 0x5DB040u);
    ctx->pc = 0x5D9FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9FD0u, 0x5DB038u, 0x5DB040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DB040u;
label_5db040:
    // 0x5db040: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5db040u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5db044: 0x3e00008  jr          $ra
    ctx->pc = 0x5DB044u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DB048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB044u;
        // 0x5db048: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DB044u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DB04Cu;
    // 0x5db04c: 0x0  nop
    ctx->pc = 0x5db04cu;
    // NOP
}
