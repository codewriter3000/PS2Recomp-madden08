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

// Function: FUN_00489c80
// Address: 0x489c80 - 0x489cac
void FUN_00489c80_0x489c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00489c80_0x489c80");
#endif

    switch (ctx->pc) {
        case 0x489c94u: goto label_489c94;
        case 0x489c9cu: goto label_489c9c;
        default: break;
    }

    ctx->pc = 0x489c80u;

    // 0x489c80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x489c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x489c84: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x489c84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x489c88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x489c88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x489c8c: 0xc1c2760  jal         func_709D80
    ctx->pc = 0x489C8Cu;
    SET_GPR_U32(ctx, 31, 0x489C94u);
    ctx->pc = 0x489C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489C8Cu;
    // 0x489c90: 0x24848548  addiu       $a0, $a0, -0x7AB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709D80u, 0x489C8Cu, 0x489C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489C94u;
label_489c94:
    // 0x489c94: 0xc165ada  jal         func_596B68
    ctx->pc = 0x489C94u;
    SET_GPR_U32(ctx, 31, 0x489C9Cu);
    ctx->pc = 0x489C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489C94u;
    // 0x489c98: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x596B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x596B68u, 0x489C94u, 0x489C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489C9Cu;
label_489c9c:
    // 0x489c9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x489c9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x489ca0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x489ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x489ca4: 0x3e00008  jr          $ra
    ctx->pc = 0x489CA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489CA4u;
        // 0x489ca8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489CA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489CACu;
}
