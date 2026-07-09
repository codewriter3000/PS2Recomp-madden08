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

// Function: sub_0026F640
// Address: 0x26f640 - 0x26f660
void sub_0026F640_0x26f640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026F640_0x26f640");
#endif

    switch (ctx->pc) {
        case 0x26f650u: goto label_26f650;
        default: break;
    }

    ctx->pc = 0x26f640u;

    // 0x26f640: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x26f640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26f644: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26f644u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26f648: 0xc09bc70  jal         func_26F1C0
    ctx->pc = 0x26F648u;
    SET_GPR_U32(ctx, 31, 0x26F650u);
    ctx->pc = 0x26F1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26F1C0u, 0x26F648u, 0x26F650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F650u;
label_26f650:
    // 0x26f650: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26f650u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26f654: 0x3e00008  jr          $ra
    ctx->pc = 0x26F654u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26F658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F654u;
        // 0x26f658: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26F654u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26F65Cu;
    // 0x26f65c: 0x0  nop
    ctx->pc = 0x26f65cu;
    // NOP
}
