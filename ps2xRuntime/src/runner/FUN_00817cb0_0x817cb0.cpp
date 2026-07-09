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

// Function: FUN_00817cb0
// Address: 0x817cb0 - 0x817ce0
void FUN_00817cb0_0x817cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00817cb0_0x817cb0");
#endif

    switch (ctx->pc) {
        case 0x817cd4u: goto label_817cd4;
        default: break;
    }

    ctx->pc = 0x817cb0u;

    // 0x817cb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x817cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x817cb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x817cb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x817cb8: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x817cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x817cbc: 0x451825  or          $v1, $v0, $a1
    ctx->pc = 0x817cbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x817cc0: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x817CC0u;
    {
        const bool branch_taken_0x817cc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x817CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x817CC0u;
        // 0x817cc4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x817cc0) {
            ctx->pc = 0x817CD8u;
            goto label_817cd8;
        }
    }
    ctx->pc = 0x817CC8u;
    // 0x817cc8: 0xac830020  sw          $v1, 0x20($a0)
    ctx->pc = 0x817cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 3));
    // 0x817ccc: 0xc205f24  jal         func_817C90
    ctx->pc = 0x817CCCu;
    SET_GPR_U32(ctx, 31, 0x817CD4u);
    ctx->pc = 0x817CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x817CCCu;
    // 0x817cd0: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817C90u, 0x817CCCu, 0x817CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x817CD4u;
label_817cd4:
    // 0x817cd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x817cd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_817cd8:
    // 0x817cd8: 0x3e00008  jr          $ra
    ctx->pc = 0x817CD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x817CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x817CD8u;
        // 0x817cdc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x817CD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x817CE0u;
}
