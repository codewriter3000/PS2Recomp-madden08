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

// Function: FUN_00486190
// Address: 0x486190 - 0x4861b0
void FUN_00486190_0x486190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00486190_0x486190");
#endif

    switch (ctx->pc) {
        case 0x4861a0u: goto label_4861a0;
        default: break;
    }

    ctx->pc = 0x486190u;

    // 0x486190: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x486190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x486194: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x486194u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x486198: 0xc152818  jal         func_54A060
    ctx->pc = 0x486198u;
    SET_GPR_U32(ctx, 31, 0x4861A0u);
    ctx->pc = 0x54A060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54A060u, 0x486198u, 0x4861A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4861A0u;
label_4861a0:
    // 0x4861a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4861a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4861a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4861a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4861a8: 0x3e00008  jr          $ra
    ctx->pc = 0x4861A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4861ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4861A8u;
        // 0x4861ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4861A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4861B0u;
}
