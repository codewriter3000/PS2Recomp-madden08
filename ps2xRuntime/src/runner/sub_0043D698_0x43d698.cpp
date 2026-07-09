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

// Function: sub_0043D698
// Address: 0x43d698 - 0x43d6c0
void sub_0043D698_0x43d698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043D698_0x43d698");
#endif

    switch (ctx->pc) {
        case 0x43d6b0u: goto label_43d6b0;
        default: break;
    }

    ctx->pc = 0x43d698u;

    // 0x43d698: 0x8f820d94  lw          $v0, 0xD94($gp)
    ctx->pc = 0x43d698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43d69c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x43d69cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x43d6a0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x43d6a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43d6a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43d6a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43d6a8: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x43D6A8u;
    SET_GPR_U32(ctx, 31, 0x43D6B0u);
    ctx->pc = 0x43D6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43D6A8u;
    // 0x43d6ac: 0x244401b4  addiu       $a0, $v0, 0x1B4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 436));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x43D6A8u, 0x43D6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43D6B0u;
label_43d6b0:
    // 0x43d6b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43d6b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43d6b4: 0x3e00008  jr          $ra
    ctx->pc = 0x43D6B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43D6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43D6B4u;
        // 0x43d6b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43D6B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43D6BCu;
    // 0x43d6bc: 0x0  nop
    ctx->pc = 0x43d6bcu;
    // NOP
}
