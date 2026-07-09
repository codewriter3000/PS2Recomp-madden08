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

// Function: FUN_00225828
// Address: 0x225828 - 0x225850
void FUN_00225828_0x225828(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00225828_0x225828");
#endif

    switch (ctx->pc) {
        case 0x22583cu: goto label_22583c;
        default: break;
    }

    ctx->pc = 0x225828u;

    // 0x225828: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x225828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x22582c: 0x8f84d998  lw          $a0, -0x2668($gp)
    ctx->pc = 0x22582cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957464)));
    // 0x225830: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x225830u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x225834: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x225834u;
    SET_GPR_U32(ctx, 31, 0x22583Cu);
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x225834u, 0x22583Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22583Cu;
label_22583c:
    // 0x22583c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22583cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x225840: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x225840u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225844: 0xaf80d998  sw          $zero, -0x2668($gp)
    ctx->pc = 0x225844u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957464), GPR_U32(ctx, 0));
    // 0x225848: 0x3e00008  jr          $ra
    ctx->pc = 0x225848u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22584Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225848u;
        // 0x22584c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x225848u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x225850u;
}
