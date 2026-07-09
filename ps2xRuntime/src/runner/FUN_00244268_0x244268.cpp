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

// Function: FUN_00244268
// Address: 0x244268 - 0x244298
void FUN_00244268_0x244268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00244268_0x244268");
#endif

    switch (ctx->pc) {
        case 0x244284u: goto label_244284;
        case 0x24428cu: goto label_24428c;
        default: break;
    }

    ctx->pc = 0x244268u;

    // 0x244268: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x244268u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x24426c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24426cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x244270: 0x8c434be0  lw          $v1, 0x4BE0($v0)
    ctx->pc = 0x244270u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x884BE0u));
    // 0x244274: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x244274u;
    {
        const bool branch_taken_0x244274 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x244278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244274u;
        // 0x244278: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244274) {
            ctx->pc = 0x244284u;
            goto label_244284;
        }
    }
    ctx->pc = 0x24427Cu;
    // 0x24427c: 0xc091082  jal         func_244208
    ctx->pc = 0x24427Cu;
    SET_GPR_U32(ctx, 31, 0x244284u);
    ctx->pc = 0x244208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244208u, 0x24427Cu, 0x244284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244284u;
label_244284:
    // 0x244284: 0xc091010  jal         func_244040
    ctx->pc = 0x244284u;
    SET_GPR_U32(ctx, 31, 0x24428Cu);
    ctx->pc = 0x244040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244040u, 0x244284u, 0x24428Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24428Cu;
label_24428c:
    // 0x24428c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24428cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x244290: 0x3e00008  jr          $ra
    ctx->pc = 0x244290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x244294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244290u;
        // 0x244294: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244290u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x244298u;
}
