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

// Function: sub_007500C0
// Address: 0x7500c0 - 0x7500e0
void sub_007500C0_0x7500c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007500C0_0x7500c0");
#endif

    switch (ctx->pc) {
        case 0x7500d0u: goto label_7500d0;
        default: break;
    }

    ctx->pc = 0x7500c0u;

    // 0x7500c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7500c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7500c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7500c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7500c8: 0xc206c3c  jal         func_81B0F0
    ctx->pc = 0x7500C8u;
    SET_GPR_U32(ctx, 31, 0x7500D0u);
    ctx->pc = 0x81B0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81B0F0u, 0x7500C8u, 0x7500D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7500D0u;
label_7500d0:
    // 0x7500d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7500d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7500d4: 0x3e00008  jr          $ra
    ctx->pc = 0x7500D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7500D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7500D4u;
        // 0x7500d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7500D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7500DCu;
    // 0x7500dc: 0x0  nop
    ctx->pc = 0x7500dcu;
    // NOP
}
