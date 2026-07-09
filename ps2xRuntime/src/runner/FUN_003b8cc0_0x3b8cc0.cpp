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

// Function: FUN_003b8cc0
// Address: 0x3b8cc0 - 0x3b8cec
void FUN_003b8cc0_0x3b8cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b8cc0_0x3b8cc0");
#endif

    switch (ctx->pc) {
        case 0x3b8cd8u: goto label_3b8cd8;
        case 0x3b8ce0u: goto label_3b8ce0;
        default: break;
    }

    ctx->pc = 0x3b8cc0u;

    // 0x3b8cc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b8cc4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b8cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b8cc8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3B8CC8u;
    {
        const bool branch_taken_0x3b8cc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8CC8u;
        // 0x3b8ccc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8cc8) {
            ctx->pc = 0x3B8CD8u;
            goto label_3b8cd8;
        }
    }
    ctx->pc = 0x3B8CD0u;
    // 0x3b8cd0: 0xc0ee2e0  jal         func_3B8B80
    ctx->pc = 0x3B8CD0u;
    SET_GPR_U32(ctx, 31, 0x3B8CD8u);
    ctx->pc = 0x3B8CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8CD0u;
    // 0x3b8cd4: 0x8f844800  lw          $a0, 0x4800($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18432)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B8B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B8B80u, 0x3B8CD0u, 0x3B8CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8CD8u;
label_3b8cd8:
    // 0x3b8cd8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B8CD8u;
    SET_GPR_U32(ctx, 31, 0x3B8CE0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B8CD8u, 0x3B8CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8CE0u;
label_3b8ce0:
    // 0x3b8ce0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8ce0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b8ce4: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8CE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8CE4u;
        // 0x3b8ce8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8CE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8CECu;
}
