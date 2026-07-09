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

// Function: sub_005B6670
// Address: 0x5b6670 - 0x5b6698
void sub_005B6670_0x5b6670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B6670_0x5b6670");
#endif

    switch (ctx->pc) {
        case 0x5b6680u: goto label_5b6680;
        default: break;
    }

    ctx->pc = 0x5b6670u;

    // 0x5b6670: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5b6670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5b6674: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b6674u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b6678: 0xc16d948  jal         func_5B6520
    ctx->pc = 0x5B6678u;
    SET_GPR_U32(ctx, 31, 0x5B6680u);
    ctx->pc = 0x5B6520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6520u, 0x5B6678u, 0x5B6680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6680u;
label_5b6680:
    // 0x5b6680: 0x8f8398b0  lw          $v1, -0x6750($gp)
    ctx->pc = 0x5b6680u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940848)));
    // 0x5b6684: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b6684u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b6688: 0x906205c7  lbu         $v0, 0x5C7($v1)
    ctx->pc = 0x5b6688u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1479)));
    // 0x5b668c: 0x3e00008  jr          $ra
    ctx->pc = 0x5B668Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B6690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B668Cu;
        // 0x5b6690: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B668Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B6694u;
    // 0x5b6694: 0x0  nop
    ctx->pc = 0x5b6694u;
    // NOP
}
