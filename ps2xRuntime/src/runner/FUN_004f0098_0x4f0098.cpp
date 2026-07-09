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

// Function: FUN_004f0098
// Address: 0x4f0098 - 0x4f00cc
void FUN_004f0098_0x4f0098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004f0098_0x4f0098");
#endif

    switch (ctx->pc) {
        case 0x4f00c0u: goto label_4f00c0;
        default: break;
    }

    ctx->pc = 0x4f0098u;

    // 0x4f0098: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4f0098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4f009c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4f009cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f00a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4f00a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4f00a4: 0x90820003  lbu         $v0, 0x3($a0)
    ctx->pc = 0x4f00a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x4f00a8: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4F00A8u;
    {
        const bool branch_taken_0x4f00a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4f00a8) {
            ctx->pc = 0x4F00ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F00A8u;
            // 0x4f00ac: 0xa0830003  sb          $v1, 0x3($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F00B8u;
            goto label_4f00b8;
        }
    }
    ctx->pc = 0x4F00B0u;
    // 0x4f00b0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4f00b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4f00b4: 0xa0820003  sb          $v0, 0x3($a0)
    ctx->pc = 0x4f00b4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 2));
label_4f00b8:
    // 0x4f00b8: 0xc139ab8  jal         func_4E6AE0
    ctx->pc = 0x4F00B8u;
    SET_GPR_U32(ctx, 31, 0x4F00C0u);
    ctx->pc = 0x4E6AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E6AE0u, 0x4F00B8u, 0x4F00C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F00C0u;
label_4f00c0:
    // 0x4f00c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4f00c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4f00c4: 0x3e00008  jr          $ra
    ctx->pc = 0x4F00C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F00C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F00C4u;
        // 0x4f00c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F00C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F00CCu;
}
