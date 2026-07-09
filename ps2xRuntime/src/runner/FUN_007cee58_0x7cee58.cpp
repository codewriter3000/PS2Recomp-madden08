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

// Function: FUN_007cee58
// Address: 0x7cee58 - 0x7cee80
void FUN_007cee58_0x7cee58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007cee58_0x7cee58");
#endif

    switch (ctx->pc) {
        case 0x7cee74u: goto label_7cee74;
        default: break;
    }

    ctx->pc = 0x7cee58u;

    // 0x7cee58: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x7cee58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cee5c: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7cee5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7cee60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7cee60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7cee64: 0x8c448c14  lw          $a0, -0x73EC($v0)
    ctx->pc = 0x7cee64u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x958C14u));
    // 0x7cee68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7cee68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7cee6c: 0xc1f3608  jal         func_7CD820
    ctx->pc = 0x7CEE6Cu;
    SET_GPR_U32(ctx, 31, 0x7CEE74u);
    ctx->pc = 0x7CD820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD820u, 0x7CEE6Cu, 0x7CEE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CEE74u;
label_7cee74:
    // 0x7cee74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7cee74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7cee78: 0x3e00008  jr          $ra
    ctx->pc = 0x7CEE78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CEE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CEE78u;
        // 0x7cee7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CEE78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CEE80u;
}
