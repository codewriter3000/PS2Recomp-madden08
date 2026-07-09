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

// Function: sub_0027B160
// Address: 0x27b160 - 0x27b188
void sub_0027B160_0x27b160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027B160_0x27b160");
#endif

    switch (ctx->pc) {
        case 0x27b170u: goto label_27b170;
        case 0x27b178u: goto label_27b178;
        default: break;
    }

    ctx->pc = 0x27b160u;

    // 0x27b160: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x27b160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x27b164: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x27b164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x27b168: 0xc09e992  jal         func_27A648
    ctx->pc = 0x27B168u;
    SET_GPR_U32(ctx, 31, 0x27B170u);
    ctx->pc = 0x27A648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27A648u, 0x27B168u, 0x27B170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B170u;
label_27b170:
    // 0x27b170: 0xc1b6e8c  jal         func_6DBA30
    ctx->pc = 0x27B170u;
    SET_GPR_U32(ctx, 31, 0x27B178u);
    ctx->pc = 0x6DBA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBA30u, 0x27B170u, 0x27B178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27B178u;
label_27b178:
    // 0x27b178: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x27b178u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27b17c: 0x3e00008  jr          $ra
    ctx->pc = 0x27B17Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27B180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27B17Cu;
        // 0x27b180: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27B17Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27B184u;
    // 0x27b184: 0x0  nop
    ctx->pc = 0x27b184u;
    // NOP
}
