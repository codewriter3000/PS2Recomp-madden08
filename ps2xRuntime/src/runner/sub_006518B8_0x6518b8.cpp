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

// Function: sub_006518B8
// Address: 0x6518b8 - 0x6518e8
void sub_006518B8_0x6518b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006518B8_0x6518b8");
#endif

    switch (ctx->pc) {
        case 0x6518c8u: goto label_6518c8;
        case 0x6518d0u: goto label_6518d0;
        case 0x6518d8u: goto label_6518d8;
        default: break;
    }

    ctx->pc = 0x6518b8u;

    // 0x6518b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6518b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6518bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6518bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6518c0: 0xc1945e4  jal         func_651790
    ctx->pc = 0x6518C0u;
    SET_GPR_U32(ctx, 31, 0x6518C8u);
    ctx->pc = 0x651790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651790u, 0x6518C0u, 0x6518C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6518C8u;
label_6518c8:
    // 0x6518c8: 0xc194522  jal         func_651488
    ctx->pc = 0x6518C8u;
    SET_GPR_U32(ctx, 31, 0x6518D0u);
    ctx->pc = 0x651488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651488u, 0x6518C8u, 0x6518D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6518D0u;
label_6518d0:
    // 0x6518d0: 0xc1944ae  jal         func_6512B8
    ctx->pc = 0x6518D0u;
    SET_GPR_U32(ctx, 31, 0x6518D8u);
    ctx->pc = 0x6512B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6512B8u, 0x6518D0u, 0x6518D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6518D8u;
label_6518d8:
    // 0x6518d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6518d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6518dc: 0x3e00008  jr          $ra
    ctx->pc = 0x6518DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6518E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6518DCu;
        // 0x6518e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6518DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6518E4u;
    // 0x6518e4: 0x0  nop
    ctx->pc = 0x6518e4u;
    // NOP
}
