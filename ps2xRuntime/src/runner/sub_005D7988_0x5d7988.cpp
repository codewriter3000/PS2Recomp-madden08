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

// Function: sub_005D7988
// Address: 0x5d7988 - 0x5d79a8
void sub_005D7988_0x5d7988(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005D7988_0x5d7988");
#endif

    switch (ctx->pc) {
        case 0x5d7998u: goto label_5d7998;
        default: break;
    }

    ctx->pc = 0x5d7988u;

    // 0x5d7988: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5d7988u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5d798c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5d798cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5d7990: 0xc175b0a  jal         func_5D6C28
    ctx->pc = 0x5D7990u;
    SET_GPR_U32(ctx, 31, 0x5D7998u);
    ctx->pc = 0x5D7994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D7990u;
    // 0x5d7994: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C28u, 0x5D7990u, 0x5D7998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7998u;
label_5d7998:
    // 0x5d7998: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5d7998u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d799c: 0x3e00008  jr          $ra
    ctx->pc = 0x5D799Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D79A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D799Cu;
        // 0x5d79a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D799Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D79A4u;
    // 0x5d79a4: 0x0  nop
    ctx->pc = 0x5d79a4u;
    // NOP
}
