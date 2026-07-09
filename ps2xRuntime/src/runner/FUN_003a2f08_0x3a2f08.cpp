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

// Function: FUN_003a2f08
// Address: 0x3a2f08 - 0x3a2f34
void FUN_003a2f08_0x3a2f08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a2f08_0x3a2f08");
#endif

    switch (ctx->pc) {
        case 0x3a2f20u: goto label_3a2f20;
        case 0x3a2f28u: goto label_3a2f28;
        default: break;
    }

    ctx->pc = 0x3a2f08u;

    // 0x3a2f08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a2f08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a2f0c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a2f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a2f10: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A2F10u;
    {
        const bool branch_taken_0x3a2f10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A2F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2F10u;
        // 0x3a2f14: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2f10) {
            ctx->pc = 0x3A2F20u;
            goto label_3a2f20;
        }
    }
    ctx->pc = 0x3A2F18u;
    // 0x3a2f18: 0xc0e8b8c  jal         func_3A2E30
    ctx->pc = 0x3A2F18u;
    SET_GPR_U32(ctx, 31, 0x3A2F20u);
    ctx->pc = 0x3A2F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2F18u;
    // 0x3a2f1c: 0x8f844000  lw          $a0, 0x4000($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16384)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A2E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A2E30u, 0x3A2F18u, 0x3A2F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2F20u;
label_3a2f20:
    // 0x3a2f20: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A2F20u;
    SET_GPR_U32(ctx, 31, 0x3A2F28u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A2F20u, 0x3A2F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2F28u;
label_3a2f28:
    // 0x3a2f28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a2f28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a2f2c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A2F2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A2F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2F2Cu;
        // 0x3a2f30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A2F2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A2F34u;
}
