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

// Function: sub_005F5B80
// Address: 0x5f5b80 - 0x5f5ba0
void sub_005F5B80_0x5f5b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005F5B80_0x5f5b80");
#endif

    switch (ctx->pc) {
        case 0x5f5b90u: goto label_5f5b90;
        default: break;
    }

    ctx->pc = 0x5f5b80u;

    // 0x5f5b80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5f5b80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5f5b84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f5b84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f5b88: 0xc17d4b0  jal         func_5F52C0
    ctx->pc = 0x5F5B88u;
    SET_GPR_U32(ctx, 31, 0x5F5B90u);
    ctx->pc = 0x5F5B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F5B88u;
    // 0x5f5b8c: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F52C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F52C0u, 0x5F5B88u, 0x5F5B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F5B90u;
label_5f5b90:
    // 0x5f5b90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f5b90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f5b94: 0x3e00008  jr          $ra
    ctx->pc = 0x5F5B94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F5B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F5B94u;
        // 0x5f5b98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F5B94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F5B9Cu;
    // 0x5f5b9c: 0x0  nop
    ctx->pc = 0x5f5b9cu;
    // NOP
}
