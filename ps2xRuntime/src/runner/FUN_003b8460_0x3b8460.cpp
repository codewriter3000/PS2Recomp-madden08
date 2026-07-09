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

// Function: FUN_003b8460
// Address: 0x3b8460 - 0x3b848c
void FUN_003b8460_0x3b8460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b8460_0x3b8460");
#endif

    switch (ctx->pc) {
        case 0x3b8478u: goto label_3b8478;
        case 0x3b8480u: goto label_3b8480;
        default: break;
    }

    ctx->pc = 0x3b8460u;

    // 0x3b8460: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b8464: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b8464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b8468: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3B8468u;
    {
        const bool branch_taken_0x3b8468 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B846Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8468u;
        // 0x3b846c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8468) {
            ctx->pc = 0x3B8478u;
            goto label_3b8478;
        }
    }
    ctx->pc = 0x3B8470u;
    // 0x3b8470: 0xc0ee0a6  jal         func_3B8298
    ctx->pc = 0x3B8470u;
    SET_GPR_U32(ctx, 31, 0x3B8478u);
    ctx->pc = 0x3B8474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8470u;
    // 0x3b8474: 0x8f8447b8  lw          $a0, 0x47B8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18360)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B8298u, 0x3B8470u, 0x3B8478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8478u;
label_3b8478:
    // 0x3b8478: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B8478u;
    SET_GPR_U32(ctx, 31, 0x3B8480u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B8478u, 0x3B8480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8480u;
label_3b8480:
    // 0x3b8480: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8480u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b8484: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8484u;
        // 0x3b8488: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B848Cu;
}
