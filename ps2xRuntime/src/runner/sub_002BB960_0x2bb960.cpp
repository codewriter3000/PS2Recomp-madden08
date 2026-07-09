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

// Function: sub_002BB960
// Address: 0x2bb960 - 0x2bb980
void sub_002BB960_0x2bb960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BB960_0x2bb960");
#endif

    switch (ctx->pc) {
        case 0x2bb970u: goto label_2bb970;
        default: break;
    }

    ctx->pc = 0x2bb960u;

    // 0x2bb960: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2bb960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2bb964: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2bb964u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2bb968: 0xc062ea0  jal         func_18BA80
    ctx->pc = 0x2BB968u;
    SET_GPR_U32(ctx, 31, 0x2BB970u);
    ctx->pc = 0x18BA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BA80u, 0x2BB968u, 0x2BB970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB970u;
label_2bb970:
    // 0x2bb970: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2bb970u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bb974: 0x3e00008  jr          $ra
    ctx->pc = 0x2BB974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BB978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB974u;
        // 0x2bb978: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BB974u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BB97Cu;
    // 0x2bb97c: 0x0  nop
    ctx->pc = 0x2bb97cu;
    // NOP
}
