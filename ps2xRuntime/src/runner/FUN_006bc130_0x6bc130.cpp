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

// Function: FUN_006bc130
// Address: 0x6bc130 - 0x6bc168
void FUN_006bc130_0x6bc130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006bc130_0x6bc130");
#endif

    switch (ctx->pc) {
        case 0x6bc154u: goto label_6bc154;
        default: break;
    }

    ctx->pc = 0x6bc130u;

    // 0x6bc130: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6bc130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6bc134: 0x8f85b990  lw          $a1, -0x4670($gp)
    ctx->pc = 0x6bc134u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bc138: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6bc138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6bc13c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x6bc13cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6bc140: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x6bc140u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x6bc144: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x6bc144u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x6bc148: 0x8c840014  lw          $a0, 0x14($a0)
    ctx->pc = 0x6bc148u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x6bc14c: 0xc1afb04  jal         func_6BEC10
    ctx->pc = 0x6BC14Cu;
    SET_GPR_U32(ctx, 31, 0x6BC154u);
    ctx->pc = 0x6BC150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BC14Cu;
    // 0x6bc150: 0x24a50024  addiu       $a1, $a1, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BEC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEC10u, 0x6BC14Cu, 0x6BC154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BC154u;
label_6bc154:
    // 0x6bc154: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6bc154u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bc158: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6bc158u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6bc15c: 0xac620020  sw          $v0, 0x20($v1)
    ctx->pc = 0x6bc15cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 2));
    // 0x6bc160: 0x3e00008  jr          $ra
    ctx->pc = 0x6BC160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BC164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BC160u;
        // 0x6bc164: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BC160u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BC168u;
}
