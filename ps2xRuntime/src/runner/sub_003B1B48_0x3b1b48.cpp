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

// Function: sub_003B1B48
// Address: 0x3b1b48 - 0x3b1b70
void sub_003B1B48_0x3b1b48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B1B48_0x3b1b48");
#endif

    switch (ctx->pc) {
        case 0x3b1b58u: goto label_3b1b58;
        default: break;
    }

    ctx->pc = 0x3b1b48u;

    // 0x3b1b48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b1b48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b1b4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b1b4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b1b50: 0xc0ec162  jal         func_3B0588
    ctx->pc = 0x3B1B50u;
    SET_GPR_U32(ctx, 31, 0x3B1B58u);
    ctx->pc = 0x3B1B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1B50u;
    // 0x3b1b54: 0x8c84000c  lw          $a0, 0xC($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0588u, 0x3B1B50u, 0x3B1B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1B58u;
label_3b1b58:
    // 0x3b1b58: 0x8c42025c  lw          $v0, 0x25C($v0)
    ctx->pc = 0x3b1b58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 604)));
    // 0x3b1b5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b1b5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b1b60: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x3b1b60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3b1b64: 0x3e00008  jr          $ra
    ctx->pc = 0x3B1B64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B1B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1B64u;
        // 0x3b1b68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1B64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B1B6Cu;
    // 0x3b1b6c: 0x0  nop
    ctx->pc = 0x3b1b6cu;
    // NOP
}
