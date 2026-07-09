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

// Function: FUN_00520f60
// Address: 0x520f60 - 0x520fbc
void FUN_00520f60_0x520f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00520f60_0x520f60");
#endif

    switch (ctx->pc) {
        case 0x520f90u: goto label_520f90;
        case 0x520fa0u: goto label_520fa0;
        case 0x520fb0u: goto label_520fb0;
        default: break;
    }

    ctx->pc = 0x520f60u;

    // 0x520f60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x520f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x520f64: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x520f64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x520f68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x520f68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x520f6c: 0x8c8300a8  lw          $v1, 0xA8($a0)
    ctx->pc = 0x520f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 168)));
    // 0x520f70: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x520F70u;
    {
        const bool branch_taken_0x520f70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x520F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x520F70u;
        // 0x520f74: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x520f70) {
            ctx->pc = 0x520F88u;
            goto label_520f88;
        }
    }
    ctx->pc = 0x520F78u;
    // 0x520f78: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x520F78u;
    {
        const bool branch_taken_0x520f78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x520f78) {
            ctx->pc = 0x520F98u;
            goto label_520f98;
        }
    }
    ctx->pc = 0x520F80u;
    // 0x520f80: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x520F80u;
    {
        const bool branch_taken_0x520f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x520f80) {
            ctx->pc = 0x520FA8u;
            goto label_520fa8;
        }
    }
    ctx->pc = 0x520F88u;
label_520f88:
    // 0x520f88: 0xc148332  jal         func_520CC8
    ctx->pc = 0x520F88u;
    SET_GPR_U32(ctx, 31, 0x520F90u);
    ctx->pc = 0x520CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520CC8u, 0x520F88u, 0x520F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520F90u;
label_520f90:
    // 0x520f90: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x520F90u;
    {
        const bool branch_taken_0x520f90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x520F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x520F90u;
        // 0x520f94: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x520f90) {
            ctx->pc = 0x520FB4u;
            goto label_520fb4;
        }
    }
    ctx->pc = 0x520F98u;
label_520f98:
    // 0x520f98: 0xc1483f0  jal         func_520FC0
    ctx->pc = 0x520F98u;
    SET_GPR_U32(ctx, 31, 0x520FA0u);
    ctx->pc = 0x520FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520FC0u, 0x520F98u, 0x520FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520FA0u;
label_520fa0:
    // 0x520fa0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x520FA0u;
    {
        const bool branch_taken_0x520fa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x520FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x520FA0u;
        // 0x520fa4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x520fa0) {
            ctx->pc = 0x520FB4u;
            goto label_520fb4;
        }
    }
    ctx->pc = 0x520FA8u;
label_520fa8:
    // 0x520fa8: 0xc147e90  jal         func_51FA40
    ctx->pc = 0x520FA8u;
    SET_GPR_U32(ctx, 31, 0x520FB0u);
    ctx->pc = 0x51FA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51FA40u, 0x520FA8u, 0x520FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520FB0u;
label_520fb0:
    // 0x520fb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x520fb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_520fb4:
    // 0x520fb4: 0x3e00008  jr          $ra
    ctx->pc = 0x520FB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x520FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x520FB4u;
        // 0x520fb8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x520FB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x520FBCu;
}
