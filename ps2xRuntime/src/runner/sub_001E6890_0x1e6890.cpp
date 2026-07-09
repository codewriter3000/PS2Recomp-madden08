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

// Function: sub_001E6890
// Address: 0x1e6890 - 0x1e68b8
void sub_001E6890_0x1e6890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E6890_0x1e6890");
#endif

    switch (ctx->pc) {
        case 0x1e68a0u: goto label_1e68a0;
        default: break;
    }

    ctx->pc = 0x1e6890u;

    // 0x1e6890: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e6890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e6894: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1e6894u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1e6898: 0xc0799fc  jal         func_1E67F0
    ctx->pc = 0x1E6898u;
    SET_GPR_U32(ctx, 31, 0x1E68A0u);
    ctx->pc = 0x1E689Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6898u;
    // 0x1e689c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E67F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E67F0u, 0x1E6898u, 0x1E68A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E68A0u;
label_1e68a0:
    // 0x1e68a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e68a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e68a4: 0xaf80d848  sw          $zero, -0x27B8($gp)
    ctx->pc = 0x1e68a4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957128), GPR_U32(ctx, 0));
    // 0x1e68a8: 0xaf80d84c  sw          $zero, -0x27B4($gp)
    ctx->pc = 0x1e68a8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957132), GPR_U32(ctx, 0));
    // 0x1e68ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1E68ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E68B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E68ACu;
        // 0x1e68b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E68ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E68B4u;
    // 0x1e68b4: 0x0  nop
    ctx->pc = 0x1e68b4u;
    // NOP
}
