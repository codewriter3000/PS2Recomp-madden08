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

// Function: FUN_003b1d08
// Address: 0x3b1d08 - 0x3b1d34
void FUN_003b1d08_0x3b1d08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b1d08_0x3b1d08");
#endif

    switch (ctx->pc) {
        case 0x3b1d20u: goto label_3b1d20;
        case 0x3b1d28u: goto label_3b1d28;
        default: break;
    }

    ctx->pc = 0x3b1d08u;

    // 0x3b1d08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b1d08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b1d0c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b1d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b1d10: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3B1D10u;
    {
        const bool branch_taken_0x3b1d10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1D10u;
        // 0x3b1d14: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1d10) {
            ctx->pc = 0x3B1D20u;
            goto label_3b1d20;
        }
    }
    ctx->pc = 0x3B1D18u;
    // 0x3b1d18: 0xc0ec680  jal         func_3B1A00
    ctx->pc = 0x3B1D18u;
    SET_GPR_U32(ctx, 31, 0x3B1D20u);
    ctx->pc = 0x3B1D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1D18u;
    // 0x3b1d1c: 0x8f844500  lw          $a0, 0x4500($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17664)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B1A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1A00u, 0x3B1D18u, 0x3B1D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1D20u;
label_3b1d20:
    // 0x3b1d20: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B1D20u;
    SET_GPR_U32(ctx, 31, 0x3B1D28u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B1D20u, 0x3B1D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1D28u;
label_3b1d28:
    // 0x3b1d28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b1d28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b1d2c: 0x3e00008  jr          $ra
    ctx->pc = 0x3B1D2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B1D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1D2Cu;
        // 0x3b1d30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1D2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B1D34u;
}
