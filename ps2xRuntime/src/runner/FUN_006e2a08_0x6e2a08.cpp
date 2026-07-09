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

// Function: FUN_006e2a08
// Address: 0x6e2a08 - 0x6e2a38
void FUN_006e2a08_0x6e2a08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006e2a08_0x6e2a08");
#endif

    switch (ctx->pc) {
        case 0x6e2a1cu: goto label_6e2a1c;
        case 0x6e2a2cu: goto label_6e2a2c;
        default: break;
    }

    ctx->pc = 0x6e2a08u;

    // 0x6e2a08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6e2a08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6e2a0c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E2A0Cu;
    {
        const bool branch_taken_0x6e2a0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E2A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2A0Cu;
        // 0x6e2a10: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2a0c) {
            ctx->pc = 0x6E2A24u;
            goto label_6e2a24;
        }
    }
    ctx->pc = 0x6E2A14u;
    // 0x6e2a14: 0xc12688a  jal         func_49A228
    ctx->pc = 0x6E2A14u;
    SET_GPR_U32(ctx, 31, 0x6E2A1Cu);
    ctx->pc = 0x49A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A228u, 0x6E2A14u, 0x6E2A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E2A1Cu;
label_6e2a1c:
    // 0x6e2a1c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6E2A1Cu;
    {
        const bool branch_taken_0x6e2a1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E2A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2A1Cu;
        // 0x6e2a20: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2a1c) {
            ctx->pc = 0x6E2A30u;
            goto label_6e2a30;
        }
    }
    ctx->pc = 0x6E2A24u;
label_6e2a24:
    // 0x6e2a24: 0xc126888  jal         func_49A220
    ctx->pc = 0x6E2A24u;
    SET_GPR_U32(ctx, 31, 0x6E2A2Cu);
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x6E2A24u, 0x6E2A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E2A2Cu;
label_6e2a2c:
    // 0x6e2a2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e2a2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6e2a30:
    // 0x6e2a30: 0x3e00008  jr          $ra
    ctx->pc = 0x6E2A30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E2A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2A30u;
        // 0x6e2a34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E2A30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E2A38u;
}
