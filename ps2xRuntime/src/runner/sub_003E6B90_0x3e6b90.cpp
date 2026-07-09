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

// Function: sub_003E6B90
// Address: 0x3e6b90 - 0x3e6bb8
void sub_003E6B90_0x3e6b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E6B90_0x3e6b90");
#endif

    switch (ctx->pc) {
        case 0x3e6ba8u: goto label_3e6ba8;
        default: break;
    }

    ctx->pc = 0x3e6b90u;

    // 0x3e6b90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3e6b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3e6b94: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3e6b94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6b98: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E6B98u;
    {
        const bool branch_taken_0x3e6b98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E6B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6B98u;
        // 0x3e6b9c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e6b98) {
            ctx->pc = 0x3E6BA8u;
            goto label_3e6ba8;
        }
    }
    ctx->pc = 0x3E6BA0u;
    // 0x3e6ba0: 0xc0f6a44  jal         func_3DA910
    ctx->pc = 0x3E6BA0u;
    SET_GPR_U32(ctx, 31, 0x3E6BA8u);
    ctx->pc = 0x3DA910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DA910u, 0x3E6BA0u, 0x3E6BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E6BA8u;
label_3e6ba8:
    // 0x3e6ba8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e6ba8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e6bac: 0x3e00008  jr          $ra
    ctx->pc = 0x3E6BACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E6BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6BACu;
        // 0x3e6bb0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E6BACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E6BB4u;
    // 0x3e6bb4: 0x0  nop
    ctx->pc = 0x3e6bb4u;
    // NOP
}
