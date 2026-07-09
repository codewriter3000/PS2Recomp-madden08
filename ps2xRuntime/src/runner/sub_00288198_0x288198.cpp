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

// Function: sub_00288198
// Address: 0x288198 - 0x2881b8
void sub_00288198_0x288198(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00288198_0x288198");
#endif

    switch (ctx->pc) {
        case 0x2881a8u: goto label_2881a8;
        default: break;
    }

    ctx->pc = 0x288198u;

    // 0x288198: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x288198u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x28819c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x28819cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2881a0: 0xc1b84d4  jal         func_6E1350
    ctx->pc = 0x2881A0u;
    SET_GPR_U32(ctx, 31, 0x2881A8u);
    ctx->pc = 0x6E1350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1350u, 0x2881A0u, 0x2881A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2881A8u;
label_2881a8:
    // 0x2881a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2881a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2881ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2881ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2881B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2881ACu;
        // 0x2881b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2881ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2881B4u;
    // 0x2881b4: 0x0  nop
    ctx->pc = 0x2881b4u;
    // NOP
}
