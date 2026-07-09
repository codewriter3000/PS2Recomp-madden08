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

// Function: FUN_00484218
// Address: 0x484218 - 0x48423c
void FUN_00484218_0x484218(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00484218_0x484218");
#endif

    switch (ctx->pc) {
        case 0x48422cu: goto label_48422c;
        default: break;
    }

    ctx->pc = 0x484218u;

    // 0x484218: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x484218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48421c: 0x938484a9  lbu         $a0, -0x7B57($gp)
    ctx->pc = 0x48421cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935721)));
    // 0x484220: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x484220u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x484224: 0xc128590  jal         func_4A1640
    ctx->pc = 0x484224u;
    SET_GPR_U32(ctx, 31, 0x48422Cu);
    ctx->pc = 0x4A1640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A1640u, 0x484224u, 0x48422Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48422Cu;
label_48422c:
    // 0x48422c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48422cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x484230: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x484230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x484234: 0x3e00008  jr          $ra
    ctx->pc = 0x484234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x484238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x484234u;
        // 0x484238: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x484234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48423Cu;
}
