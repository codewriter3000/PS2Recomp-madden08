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

// Function: sub_00561C58
// Address: 0x561c58 - 0x561c80
void sub_00561C58_0x561c58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00561C58_0x561c58");
#endif

    switch (ctx->pc) {
        case 0x561c68u: goto label_561c68;
        default: break;
    }

    ctx->pc = 0x561c58u;

    // 0x561c58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x561c58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x561c5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x561c5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x561c60: 0xc176c18  jal         func_5DB060
    ctx->pc = 0x561C60u;
    SET_GPR_U32(ctx, 31, 0x561C68u);
    ctx->pc = 0x5DB060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB060u, 0x561C60u, 0x561C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561C68u;
label_561c68:
    // 0x561c68: 0x8f839000  lw          $v1, -0x7000($gp)
    ctx->pc = 0x561c68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
    // 0x561c6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x561c6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x561c70: 0xa062015f  sb          $v0, 0x15F($v1)
    ctx->pc = 0x561c70u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 351), (uint8_t)GPR_U32(ctx, 2));
    // 0x561c74: 0x3e00008  jr          $ra
    ctx->pc = 0x561C74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x561C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561C74u;
        // 0x561c78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x561C74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x561C7Cu;
    // 0x561c7c: 0x0  nop
    ctx->pc = 0x561c7cu;
    // NOP
}
