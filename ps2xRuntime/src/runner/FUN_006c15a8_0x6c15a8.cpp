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

// Function: FUN_006c15a8
// Address: 0x6c15a8 - 0x6c15c8
void FUN_006c15a8_0x6c15a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c15a8_0x6c15a8");
#endif

    switch (ctx->pc) {
        case 0x6c15b8u: goto label_6c15b8;
        default: break;
    }

    ctx->pc = 0x6c15a8u;

    // 0x6c15a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6c15a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6c15ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c15acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c15b0: 0xc1ba784  jal         func_6E9E10
    ctx->pc = 0x6C15B0u;
    SET_GPR_U32(ctx, 31, 0x6C15B8u);
    ctx->pc = 0x6E9E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9E10u, 0x6C15B0u, 0x6C15B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C15B8u;
label_6c15b8:
    // 0x6c15b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c15b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c15bc: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x6c15bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x6c15c0: 0x3e00008  jr          $ra
    ctx->pc = 0x6C15C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C15C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C15C0u;
        // 0x6c15c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C15C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C15C8u;
}
