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

// Function: sub_00625280
// Address: 0x625280 - 0x6252a0
void sub_00625280_0x625280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00625280_0x625280");
#endif

    switch (ctx->pc) {
        case 0x625290u: goto label_625290;
        default: break;
    }

    ctx->pc = 0x625280u;

    // 0x625280: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x625280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x625284: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x625284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x625288: 0xc188ac6  jal         func_622B18
    ctx->pc = 0x625288u;
    SET_GPR_U32(ctx, 31, 0x625290u);
    ctx->pc = 0x622B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x622B18u, 0x625288u, 0x625290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x625290u;
label_625290:
    // 0x625290: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x625290u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x625294: 0x3e00008  jr          $ra
    ctx->pc = 0x625294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x625298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x625294u;
        // 0x625298: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x625294u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62529Cu;
    // 0x62529c: 0x0  nop
    ctx->pc = 0x62529cu;
    // NOP
}
