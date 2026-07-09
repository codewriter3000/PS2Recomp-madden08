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

// Function: FUN_003bad60
// Address: 0x3bad60 - 0x3bad88
void FUN_003bad60_0x3bad60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bad60_0x3bad60");
#endif

    switch (ctx->pc) {
        case 0x3bad78u: goto label_3bad78;
        default: break;
    }

    ctx->pc = 0x3bad60u;

    // 0x3bad60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3bad60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3bad64: 0x8f8345c8  lw          $v1, 0x45C8($gp)
    ctx->pc = 0x3bad64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17864)));
    // 0x3bad68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bad68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3bad6c: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3bad6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x3bad70: 0xc0ef30e  jal         func_3BCC38
    ctx->pc = 0x3BAD70u;
    SET_GPR_U32(ctx, 31, 0x3BAD78u);
    ctx->pc = 0x3BAD74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BAD70u;
    // 0x3bad74: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BCC38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BCC38u, 0x3BAD70u, 0x3BAD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BAD78u;
label_3bad78:
    // 0x3bad78: 0x8c42027c  lw          $v0, 0x27C($v0)
    ctx->pc = 0x3bad78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 636)));
    // 0x3bad7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bad7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3bad80: 0x3e00008  jr          $ra
    ctx->pc = 0x3BAD80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BAD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAD80u;
        // 0x3bad84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BAD80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BAD88u;
}
