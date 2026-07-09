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

// Function: FUN_0043d300
// Address: 0x43d300 - 0x43d320
void FUN_0043d300_0x43d300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0043d300_0x43d300");
#endif

    switch (ctx->pc) {
        case 0x43d314u: goto label_43d314;
        default: break;
    }

    ctx->pc = 0x43d300u;

    // 0x43d300: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x43d300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x43d304: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x43d304u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x43d308: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43d308u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43d30c: 0xc10f472  jal         func_43D1C8
    ctx->pc = 0x43D30Cu;
    SET_GPR_U32(ctx, 31, 0x43D314u);
    ctx->pc = 0x43D310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43D30Cu;
    // 0x43d310: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D1C8u, 0x43D30Cu, 0x43D314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43D314u;
label_43d314:
    // 0x43d314: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43d314u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43d318: 0x3e00008  jr          $ra
    ctx->pc = 0x43D318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43D31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43D318u;
        // 0x43d31c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43D318u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43D320u;
}
