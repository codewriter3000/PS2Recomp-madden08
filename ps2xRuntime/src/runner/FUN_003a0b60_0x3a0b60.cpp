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

// Function: FUN_003a0b60
// Address: 0x3a0b60 - 0x3a0ba0
void FUN_003a0b60_0x3a0b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a0b60_0x3a0b60");
#endif

    switch (ctx->pc) {
        case 0x3a0b7cu: goto label_3a0b7c;
        case 0x3a0b84u: goto label_3a0b84;
        case 0x3a0b94u: goto label_3a0b94;
        default: break;
    }

    ctx->pc = 0x3a0b60u;

    // 0x3a0b60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a0b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a0b64: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a0b64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a0b68: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3A0B68u;
    {
        const bool branch_taken_0x3a0b68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0B68u;
        // 0x3a0b6c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0b68) {
            ctx->pc = 0x3A0B8Cu;
            goto label_3a0b8c;
        }
    }
    ctx->pc = 0x3A0B70u;
    // 0x3a0b70: 0x8f823d58  lw          $v0, 0x3D58($gp)
    ctx->pc = 0x3a0b70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15704)));
    // 0x3a0b74: 0xc0e3a02  jal         func_38E808
    ctx->pc = 0x3A0B74u;
    SET_GPR_U32(ctx, 31, 0x3A0B7Cu);
    ctx->pc = 0x3A0B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0B74u;
    // 0x3a0b78: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38E808u, 0x3A0B74u, 0x3A0B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0B7Cu;
label_3a0b7c:
    // 0x3a0b7c: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x3A0B7Cu;
    SET_GPR_U32(ctx, 31, 0x3A0B84u);
    ctx->pc = 0x3A0B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0B7Cu;
    // 0x3a0b80: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3A0B7Cu, 0x3A0B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0B84u;
label_3a0b84:
    // 0x3a0b84: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3A0B84u;
    {
        const bool branch_taken_0x3a0b84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0B84u;
        // 0x3a0b88: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0b84) {
            ctx->pc = 0x3A0B98u;
            goto label_3a0b98;
        }
    }
    ctx->pc = 0x3A0B8Cu;
label_3a0b8c:
    // 0x3a0b8c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A0B8Cu;
    SET_GPR_U32(ctx, 31, 0x3A0B94u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A0B8Cu, 0x3A0B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0B94u;
label_3a0b94:
    // 0x3a0b94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a0b94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a0b98:
    // 0x3a0b98: 0x3e00008  jr          $ra
    ctx->pc = 0x3A0B98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A0B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0B98u;
        // 0x3a0b9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0B98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A0BA0u;
}
