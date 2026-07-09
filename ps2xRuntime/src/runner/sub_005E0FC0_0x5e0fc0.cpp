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

// Function: sub_005E0FC0
// Address: 0x5e0fc0 - 0x5e0fe8
void sub_005E0FC0_0x5e0fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E0FC0_0x5e0fc0");
#endif

    switch (ctx->pc) {
        case 0x5e0fd0u: goto label_5e0fd0;
        default: break;
    }

    ctx->pc = 0x5e0fc0u;

    // 0x5e0fc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5e0fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5e0fc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e0fc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e0fc8: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5E0FC8u;
    SET_GPR_U32(ctx, 31, 0x5E0FD0u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5E0FC8u, 0x5E0FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E0FD0u;
label_5e0fd0:
    // 0x5e0fd0: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x5e0fd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x5e0fd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e0fd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e0fd8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x5e0fd8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5e0fdc: 0x3e00008  jr          $ra
    ctx->pc = 0x5E0FDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E0FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E0FDCu;
        // 0x5e0fe0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E0FDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E0FE4u;
    // 0x5e0fe4: 0x0  nop
    ctx->pc = 0x5e0fe4u;
    // NOP
}
