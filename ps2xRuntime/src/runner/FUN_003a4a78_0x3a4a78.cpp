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

// Function: FUN_003a4a78
// Address: 0x3a4a78 - 0x3a4aa8
void FUN_003a4a78_0x3a4a78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a4a78_0x3a4a78");
#endif

    switch (ctx->pc) {
        case 0x3a4a94u: goto label_3a4a94;
        case 0x3a4a9cu: goto label_3a4a9c;
        default: break;
    }

    ctx->pc = 0x3a4a78u;

    // 0x3a4a78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a4a78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a4a7c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a4a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a4a80: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3A4A80u;
    {
        const bool branch_taken_0x3a4a80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4A80u;
        // 0x3a4a84: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4a80) {
            ctx->pc = 0x3A4A94u;
            goto label_3a4a94;
        }
    }
    ctx->pc = 0x3A4A88u;
    // 0x3a4a88: 0x8f824170  lw          $v0, 0x4170($gp)
    ctx->pc = 0x3a4a88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16752)));
    // 0x3a4a8c: 0xc0e52aa  jal         func_394AA8
    ctx->pc = 0x3A4A8Cu;
    SET_GPR_U32(ctx, 31, 0x3A4A94u);
    ctx->pc = 0x3A4A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4A8Cu;
    // 0x3a4a90: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x394AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x394AA8u, 0x3A4A8Cu, 0x3A4A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4A94u;
label_3a4a94:
    // 0x3a4a94: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A4A94u;
    SET_GPR_U32(ctx, 31, 0x3A4A9Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A4A94u, 0x3A4A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4A9Cu;
label_3a4a9c:
    // 0x3a4a9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a4a9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a4aa0: 0x3e00008  jr          $ra
    ctx->pc = 0x3A4AA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A4AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4AA0u;
        // 0x3a4aa4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4AA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A4AA8u;
}
