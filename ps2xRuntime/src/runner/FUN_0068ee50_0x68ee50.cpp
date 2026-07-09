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

// Function: FUN_0068ee50
// Address: 0x68ee50 - 0x68ee78
void FUN_0068ee50_0x68ee50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0068ee50_0x68ee50");
#endif

    switch (ctx->pc) {
        case 0x68ee64u: goto label_68ee64;
        case 0x68ee6cu: goto label_68ee6c;
        default: break;
    }

    ctx->pc = 0x68ee50u;

    // 0x68ee50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x68ee50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x68ee54: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x68ee54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68ee58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68ee58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68ee5c: 0xc1b7f22  jal         func_6DFC88
    ctx->pc = 0x68EE5Cu;
    SET_GPR_U32(ctx, 31, 0x68EE64u);
    ctx->pc = 0x68EE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68EE5Cu;
    // 0x68ee60: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFC88u, 0x68EE5Cu, 0x68EE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68EE64u;
label_68ee64:
    // 0x68ee64: 0xc1a09b2  jal         func_6826C8
    ctx->pc = 0x68EE64u;
    SET_GPR_U32(ctx, 31, 0x68EE6Cu);
    ctx->pc = 0x6826C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6826C8u, 0x68EE64u, 0x68EE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68EE6Cu;
label_68ee6c:
    // 0x68ee6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68ee6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68ee70: 0x3e00008  jr          $ra
    ctx->pc = 0x68EE70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68EE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68EE70u;
        // 0x68ee74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68EE70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68EE78u;
}
