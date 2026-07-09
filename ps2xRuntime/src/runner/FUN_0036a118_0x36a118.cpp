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

// Function: FUN_0036a118
// Address: 0x36a118 - 0x36a134
void FUN_0036a118_0x36a118(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036a118_0x36a118");
#endif

    switch (ctx->pc) {
        case 0x36a128u: goto label_36a128;
        default: break;
    }

    ctx->pc = 0x36a118u;

    // 0x36a118: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36a118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x36a11c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36a11cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x36a120: 0xc117b46  jal         func_45ED18
    ctx->pc = 0x36A120u;
    SET_GPR_U32(ctx, 31, 0x36A128u);
    ctx->pc = 0x36A124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36A120u;
    // 0x36a124: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45ED18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45ED18u, 0x36A120u, 0x36A128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36A128u;
label_36a128:
    // 0x36a128: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36a128u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x36a12c: 0x3e00008  jr          $ra
    ctx->pc = 0x36A12Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36A130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A12Cu;
        // 0x36a130: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A12Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36A134u;
}
