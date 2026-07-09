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

// Function: FUN_003a3c78
// Address: 0x3a3c78 - 0x3a3cb0
void FUN_003a3c78_0x3a3c78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a3c78_0x3a3c78");
#endif

    switch (ctx->pc) {
        case 0x3a3c94u: goto label_3a3c94;
        case 0x3a3ca4u: goto label_3a3ca4;
        default: break;
    }

    ctx->pc = 0x3a3c78u;

    // 0x3a3c78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a3c78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a3c7c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a3c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a3c80: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3A3C80u;
    {
        const bool branch_taken_0x3a3c80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3C80u;
        // 0x3a3c84: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3c80) {
            ctx->pc = 0x3A3C9Cu;
            goto label_3a3c9c;
        }
    }
    ctx->pc = 0x3A3C88u;
    // 0x3a3c88: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x3a3c88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x3a3c8c: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x3A3C8Cu;
    SET_GPR_U32(ctx, 31, 0x3A3C94u);
    ctx->pc = 0x3A3C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3C8Cu;
    // 0x3a3c90: 0x8c440030  lw          $a0, 0x30($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3A3C8Cu, 0x3A3C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3C94u;
label_3a3c94:
    // 0x3a3c94: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3A3C94u;
    {
        const bool branch_taken_0x3a3c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3C94u;
        // 0x3a3c98: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3c94) {
            ctx->pc = 0x3A3CA8u;
            goto label_3a3ca8;
        }
    }
    ctx->pc = 0x3A3C9Cu;
label_3a3c9c:
    // 0x3a3c9c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A3C9Cu;
    SET_GPR_U32(ctx, 31, 0x3A3CA4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A3C9Cu, 0x3A3CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3CA4u;
label_3a3ca4:
    // 0x3a3ca4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a3ca4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a3ca8:
    // 0x3a3ca8: 0x3e00008  jr          $ra
    ctx->pc = 0x3A3CA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A3CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3CA8u;
        // 0x3a3cac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A3CA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A3CB0u;
}
