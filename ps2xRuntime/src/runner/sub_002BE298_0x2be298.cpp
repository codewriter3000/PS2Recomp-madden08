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

// Function: sub_002BE298
// Address: 0x2be298 - 0x2be2c0
void sub_002BE298_0x2be298(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BE298_0x2be298");
#endif

    switch (ctx->pc) {
        case 0x2be2a8u: goto label_2be2a8;
        case 0x2be2b0u: goto label_2be2b0;
        default: break;
    }

    ctx->pc = 0x2be298u;

    // 0x2be298: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2be298u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2be29c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2be29cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2be2a0: 0xc0af7d4  jal         func_2BDF50
    ctx->pc = 0x2BE2A0u;
    SET_GPR_U32(ctx, 31, 0x2BE2A8u);
    ctx->pc = 0x2BDF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BDF50u, 0x2BE2A0u, 0x2BE2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE2A8u;
label_2be2a8:
    // 0x2be2a8: 0xc1b62b6  jal         func_6D8AD8
    ctx->pc = 0x2BE2A8u;
    SET_GPR_U32(ctx, 31, 0x2BE2B0u);
    ctx->pc = 0x6D8AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8AD8u, 0x2BE2A8u, 0x2BE2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE2B0u;
label_2be2b0:
    // 0x2be2b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2be2b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2be2b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2BE2B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BE2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE2B4u;
        // 0x2be2b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BE2B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BE2BCu;
    // 0x2be2bc: 0x0  nop
    ctx->pc = 0x2be2bcu;
    // NOP
}
