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

// Function: FUN_00281cc0
// Address: 0x281cc0 - 0x281d00
void FUN_00281cc0_0x281cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00281cc0_0x281cc0");
#endif

    switch (ctx->pc) {
        case 0x281cdcu: goto label_281cdc;
        case 0x281ce8u: goto label_281ce8;
        default: break;
    }

    ctx->pc = 0x281cc0u;

    // 0x281cc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x281cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x281cc4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x281cc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x281cc8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x281cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x281ccc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x281cccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281cd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x281cd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x281cd4: 0xc0a07a0  jal         func_281E80
    ctx->pc = 0x281CD4u;
    SET_GPR_U32(ctx, 31, 0x281CDCu);
    ctx->pc = 0x281CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281CD4u;
    // 0x281cd8: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x281E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x281E80u, 0x281CD4u, 0x281CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281CDCu;
label_281cdc:
    // 0x281cdc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x281cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x281ce0: 0xc0a07a0  jal         func_281E80
    ctx->pc = 0x281CE0u;
    SET_GPR_U32(ctx, 31, 0x281CE8u);
    ctx->pc = 0x281CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281CE0u;
    // 0x281ce4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x281E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x281E80u, 0x281CE0u, 0x281CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281CE8u;
label_281ce8:
    // 0x281ce8: 0x2221023  subu        $v0, $s1, $v0
    ctx->pc = 0x281ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x281cec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x281cecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x281cf0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x281cf0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x281cf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x281cf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x281cf8: 0x3e00008  jr          $ra
    ctx->pc = 0x281CF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x281CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281CF8u;
        // 0x281cfc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x281CF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x281D00u;
}
