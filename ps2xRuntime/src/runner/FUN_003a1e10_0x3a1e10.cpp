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

// Function: FUN_003a1e10
// Address: 0x3a1e10 - 0x3a1e3c
void FUN_003a1e10_0x3a1e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a1e10_0x3a1e10");
#endif

    switch (ctx->pc) {
        case 0x3a1e28u: goto label_3a1e28;
        case 0x3a1e30u: goto label_3a1e30;
        default: break;
    }

    ctx->pc = 0x3a1e10u;

    // 0x3a1e10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a1e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a1e14: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a1e14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a1e18: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A1E18u;
    {
        const bool branch_taken_0x3a1e18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1E18u;
        // 0x3a1e1c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1e18) {
            ctx->pc = 0x3A1E28u;
            goto label_3a1e28;
        }
    }
    ctx->pc = 0x3A1E20u;
    // 0x3a1e20: 0xc0e8730  jal         func_3A1CC0
    ctx->pc = 0x3A1E20u;
    SET_GPR_U32(ctx, 31, 0x3A1E28u);
    ctx->pc = 0x3A1E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1E20u;
    // 0x3a1e24: 0x8f843e50  lw          $a0, 0x3E50($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15952)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A1CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A1CC0u, 0x3A1E20u, 0x3A1E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1E28u;
label_3a1e28:
    // 0x3a1e28: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A1E28u;
    SET_GPR_U32(ctx, 31, 0x3A1E30u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A1E28u, 0x3A1E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1E30u;
label_3a1e30:
    // 0x3a1e30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a1e30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a1e34: 0x3e00008  jr          $ra
    ctx->pc = 0x3A1E34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A1E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1E34u;
        // 0x3a1e38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A1E34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A1E3Cu;
}
