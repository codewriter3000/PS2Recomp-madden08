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

// Function: FUN_0052bf80
// Address: 0x52bf80 - 0x52bfc0
void FUN_0052bf80_0x52bf80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0052bf80_0x52bf80");
#endif

    switch (ctx->pc) {
        case 0x52bfa8u: goto label_52bfa8;
        default: break;
    }

    ctx->pc = 0x52bf80u;

    // 0x52bf80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x52bf80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x52bf84: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x52bf84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x52bf88: 0x8c42273c  lw          $v0, 0x273C($v0)
    ctx->pc = 0x52bf88u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x91273Cu));
    // 0x52bf8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x52bf8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x52bf90: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x52bf90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x52bf94: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x52bf94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x52bf98: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x52bf98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x52bf9c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x52bf9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x52bfa0: 0xc11b678  jal         func_46D9E0
    ctx->pc = 0x52BFA0u;
    SET_GPR_U32(ctx, 31, 0x52BFA8u);
    ctx->pc = 0x52BFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52BFA0u;
    // 0x52bfa4: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46D9E0u, 0x52BFA0u, 0x52BFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52BFA8u;
label_52bfa8:
    // 0x52bfa8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x52bfa8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x52bfac: 0x8c63273c  lw          $v1, 0x273C($v1)
    ctx->pc = 0x52bfacu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x91273Cu));
    // 0x52bfb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x52bfb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x52bfb4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x52bfb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x52bfb8: 0x3e00008  jr          $ra
    ctx->pc = 0x52BFB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52BFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52BFB8u;
        // 0x52bfbc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52BFB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52BFC0u;
}
