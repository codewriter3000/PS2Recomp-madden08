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

// Function: sub_0063B820
// Address: 0x63b820 - 0x63b848
void sub_0063B820_0x63b820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0063B820_0x63b820");
#endif

    switch (ctx->pc) {
        case 0x63b830u: goto label_63b830;
        default: break;
    }

    ctx->pc = 0x63b820u;

    // 0x63b820: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x63b820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x63b824: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x63b824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x63b828: 0xc18edf0  jal         func_63B7C0
    ctx->pc = 0x63B828u;
    SET_GPR_U32(ctx, 31, 0x63B830u);
    ctx->pc = 0x63B7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63B7C0u, 0x63B828u, 0x63B830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63B830u;
label_63b830:
    // 0x63b830: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x63b830u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x63b834: 0xaf809fe8  sw          $zero, -0x6018($gp)
    ctx->pc = 0x63b834u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942696), GPR_U32(ctx, 0));
    // 0x63b838: 0xaf809fec  sw          $zero, -0x6014($gp)
    ctx->pc = 0x63b838u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942700), GPR_U32(ctx, 0));
    // 0x63b83c: 0x3e00008  jr          $ra
    ctx->pc = 0x63B83Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63B840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B83Cu;
        // 0x63b840: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63B83Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63B844u;
    // 0x63b844: 0x0  nop
    ctx->pc = 0x63b844u;
    // NOP
}
