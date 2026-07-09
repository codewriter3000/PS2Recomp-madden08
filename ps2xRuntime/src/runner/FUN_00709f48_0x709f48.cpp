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

// Function: FUN_00709f48
// Address: 0x709f48 - 0x709f70
void FUN_00709f48_0x709f48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00709f48_0x709f48");
#endif

    switch (ctx->pc) {
        case 0x709f64u: goto label_709f64;
        default: break;
    }

    ctx->pc = 0x709f48u;

    // 0x709f48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x709f48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x709f4c: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x709f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x709f50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x709f50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x709f54: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x709f54u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x709f58: 0x24424538  addiu       $v0, $v0, 0x4538
    ctx->pc = 0x709f58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17720));
    // 0x709f5c: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x709F5Cu;
    SET_GPR_U32(ctx, 31, 0x709F64u);
    ctx->pc = 0x709F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709F5Cu;
    // 0x709f60: 0xac62000c  sw          $v0, 0xC($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x709F5Cu, 0x709F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709F64u;
label_709f64:
    // 0x709f64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x709f64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x709f68: 0x3e00008  jr          $ra
    ctx->pc = 0x709F68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x709F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709F68u;
        // 0x709f6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x709F68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x709F70u;
}
