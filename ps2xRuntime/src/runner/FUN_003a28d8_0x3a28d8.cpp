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

// Function: FUN_003a28d8
// Address: 0x3a28d8 - 0x3a2914
void FUN_003a28d8_0x3a28d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a28d8_0x3a28d8");
#endif

    switch (ctx->pc) {
        case 0x3a28f8u: goto label_3a28f8;
        case 0x3a2908u: goto label_3a2908;
        default: break;
    }

    ctx->pc = 0x3a28d8u;

    // 0x3a28d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a28d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a28dc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a28dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a28e0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3A28E0u;
    {
        const bool branch_taken_0x3a28e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A28E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A28E0u;
        // 0x3a28e4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a28e0) {
            ctx->pc = 0x3A2900u;
            goto label_3a2900;
        }
    }
    ctx->pc = 0x3A28E8u;
    // 0x3a28e8: 0x8f823f90  lw          $v0, 0x3F90($gp)
    ctx->pc = 0x3a28e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16272)));
    // 0x3a28ec: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x3a28ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x3a28f0: 0xc0ea894  jal         func_3AA250
    ctx->pc = 0x3A28F0u;
    SET_GPR_U32(ctx, 31, 0x3A28F8u);
    ctx->pc = 0x3A28F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A28F0u;
    // 0x3a28f4: 0x2484001c  addiu       $a0, $a0, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AA250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AA250u, 0x3A28F0u, 0x3A28F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A28F8u;
label_3a28f8:
    // 0x3a28f8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3A28F8u;
    {
        const bool branch_taken_0x3a28f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A28FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A28F8u;
        // 0x3a28fc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a28f8) {
            ctx->pc = 0x3A290Cu;
            goto label_3a290c;
        }
    }
    ctx->pc = 0x3A2900u;
label_3a2900:
    // 0x3a2900: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A2900u;
    SET_GPR_U32(ctx, 31, 0x3A2908u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A2900u, 0x3A2908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2908u;
label_3a2908:
    // 0x3a2908: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a2908u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a290c:
    // 0x3a290c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A290Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A2910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A290Cu;
        // 0x3a2910: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A290Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A2914u;
}
