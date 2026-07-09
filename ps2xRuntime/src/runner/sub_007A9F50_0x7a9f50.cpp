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

// Function: sub_007A9F50
// Address: 0x7a9f50 - 0x7a9f80
void sub_007A9F50_0x7a9f50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A9F50_0x7a9f50");
#endif

    switch (ctx->pc) {
        case 0x7a9f68u: goto label_7a9f68;
        default: break;
    }

    ctx->pc = 0x7a9f50u;

    // 0x7a9f50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7a9f50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7a9f54: 0x8f841a20  lw          $a0, 0x1A20($gp)
    ctx->pc = 0x7a9f54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6688)));
    // 0x7a9f58: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7A9F58u;
    {
        const bool branch_taken_0x7a9f58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A9F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9F58u;
        // 0x7a9f5c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9f58) {
            ctx->pc = 0x7A9F6Cu;
            goto label_7a9f6c;
        }
    }
    ctx->pc = 0x7A9F60u;
    // 0x7a9f60: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7A9F60u;
    SET_GPR_U32(ctx, 31, 0x7A9F68u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7A9F60u, 0x7A9F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A9F68u;
label_7a9f68:
    // 0x7a9f68: 0xaf801a20  sw          $zero, 0x1A20($gp)
    ctx->pc = 0x7a9f68u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 6688), GPR_U32(ctx, 0));
label_7a9f6c:
    // 0x7a9f6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a9f6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a9f70: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7a9f70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9f74: 0x3e00008  jr          $ra
    ctx->pc = 0x7A9F74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A9F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9F74u;
        // 0x7a9f78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A9F74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A9F7Cu;
    // 0x7a9f7c: 0x0  nop
    ctx->pc = 0x7a9f7cu;
    // NOP
}
