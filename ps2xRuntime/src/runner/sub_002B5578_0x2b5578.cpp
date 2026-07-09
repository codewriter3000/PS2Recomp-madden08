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

// Function: sub_002B5578
// Address: 0x2b5578 - 0x2b55a0
void sub_002B5578_0x2b5578(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B5578_0x2b5578");
#endif

    switch (ctx->pc) {
        case 0x2b5590u: goto label_2b5590;
        default: break;
    }

    ctx->pc = 0x2b5578u;

    // 0x2b5578: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2b5578u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2b557c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2b557cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2b5580: 0x8c446354  lw          $a0, 0x6354($v0)
    ctx->pc = 0x2b5580u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x886354u));
    // 0x2b5584: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b5584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b5588: 0xc081270  jal         func_2049C0
    ctx->pc = 0x2B5588u;
    SET_GPR_U32(ctx, 31, 0x2B5590u);
    ctx->pc = 0x2049C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2049C0u, 0x2B5588u, 0x2B5590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5590u;
label_2b5590:
    // 0x2b5590: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b5590u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b5594: 0x3e00008  jr          $ra
    ctx->pc = 0x2B5594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B5598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5594u;
        // 0x2b5598: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B5594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B559Cu;
    // 0x2b559c: 0x0  nop
    ctx->pc = 0x2b559cu;
    // NOP
}
