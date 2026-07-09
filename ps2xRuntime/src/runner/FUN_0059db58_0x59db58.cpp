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

// Function: FUN_0059db58
// Address: 0x59db58 - 0x59db78
void FUN_0059db58_0x59db58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0059db58_0x59db58");
#endif

    switch (ctx->pc) {
        case 0x59db68u: goto label_59db68;
        default: break;
    }

    ctx->pc = 0x59db58u;

    // 0x59db58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x59db58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x59db5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59db5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59db60: 0xc1672d4  jal         func_59CB50
    ctx->pc = 0x59DB60u;
    SET_GPR_U32(ctx, 31, 0x59DB68u);
    ctx->pc = 0x59DB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59DB60u;
    // 0x59db64: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CB50u, 0x59DB60u, 0x59DB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59DB68u;
label_59db68:
    // 0x59db68: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x59db68u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x59db6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59db6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59db70: 0x3e00008  jr          $ra
    ctx->pc = 0x59DB70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59DB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59DB70u;
        // 0x59db74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59DB70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59DB78u;
}
