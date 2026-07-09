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

// Function: sub_0058A718
// Address: 0x58a718 - 0x58a740
void sub_0058A718_0x58a718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058A718_0x58a718");
#endif

    switch (ctx->pc) {
        case 0x58a728u: goto label_58a728;
        case 0x58a730u: goto label_58a730;
        default: break;
    }

    ctx->pc = 0x58a718u;

    // 0x58a718: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x58a718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x58a71c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58a71cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58a720: 0xc1fda9a  jal         func_7F6A68
    ctx->pc = 0x58A720u;
    SET_GPR_U32(ctx, 31, 0x58A728u);
    ctx->pc = 0x58A724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A720u;
    // 0x58a724: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6A68u, 0x58A720u, 0x58A728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A728u;
label_58a728:
    // 0x58a728: 0xc1fdaf8  jal         func_7F6BE0
    ctx->pc = 0x58A728u;
    SET_GPR_U32(ctx, 31, 0x58A730u);
    ctx->pc = 0x58A72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A728u;
    // 0x58a72c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6BE0u, 0x58A728u, 0x58A730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A730u;
label_58a730:
    // 0x58a730: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58a730u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58a734: 0x3e00008  jr          $ra
    ctx->pc = 0x58A734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58A738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A734u;
        // 0x58a738: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58A734u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58A73Cu;
    // 0x58a73c: 0x0  nop
    ctx->pc = 0x58a73cu;
    // NOP
}
