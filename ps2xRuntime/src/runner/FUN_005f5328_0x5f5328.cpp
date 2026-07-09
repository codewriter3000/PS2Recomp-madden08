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

// Function: FUN_005f5328
// Address: 0x5f5328 - 0x5f534c
void FUN_005f5328_0x5f5328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005f5328_0x5f5328");
#endif

    switch (ctx->pc) {
        case 0x5f5338u: goto label_5f5338;
        case 0x5f5340u: goto label_5f5340;
        default: break;
    }

    ctx->pc = 0x5f5328u;

    // 0x5f5328: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5f5328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5f532c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f532cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f5330: 0xc10f4ce  jal         func_43D338
    ctx->pc = 0x5F5330u;
    SET_GPR_U32(ctx, 31, 0x5F5338u);
    ctx->pc = 0x43D338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D338u, 0x5F5330u, 0x5F5338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5338u;
label_5f5338:
    // 0x5f5338: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x5F5338u;
    SET_GPR_U32(ctx, 31, 0x5F5340u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x5F5338u, 0x5F5340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5340u;
label_5f5340:
    // 0x5f5340: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f5340u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f5344: 0x3e00008  jr          $ra
    ctx->pc = 0x5F5344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F5348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5344u;
        // 0x5f5348: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F5344u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F534Cu;
}
