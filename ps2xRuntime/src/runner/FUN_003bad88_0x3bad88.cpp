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

// Function: FUN_003bad88
// Address: 0x3bad88 - 0x3badb0
void FUN_003bad88_0x3bad88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bad88_0x3bad88");
#endif

    switch (ctx->pc) {
        case 0x3bada0u: goto label_3bada0;
        default: break;
    }

    ctx->pc = 0x3bad88u;

    // 0x3bad88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3bad88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3bad8c: 0x8f8345c8  lw          $v1, 0x45C8($gp)
    ctx->pc = 0x3bad8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17864)));
    // 0x3bad90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bad90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3bad94: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3bad94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x3bad98: 0xc0ef30e  jal         func_3BCC38
    ctx->pc = 0x3BAD98u;
    SET_GPR_U32(ctx, 31, 0x3BADA0u);
    ctx->pc = 0x3BAD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BAD98u;
    // 0x3bad9c: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BCC38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BCC38u, 0x3BAD98u, 0x3BADA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BADA0u;
label_3bada0:
    // 0x3bada0: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x3bada0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x3bada4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bada4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3bada8: 0x3e00008  jr          $ra
    ctx->pc = 0x3BADA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BADACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BADA8u;
        // 0x3badac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BADA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BADB0u;
}
