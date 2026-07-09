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

// Function: sub_006A0DF8
// Address: 0x6a0df8 - 0x6a0e18
void sub_006A0DF8_0x6a0df8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A0DF8_0x6a0df8");
#endif

    switch (ctx->pc) {
        case 0x6a0e08u: goto label_6a0e08;
        default: break;
    }

    ctx->pc = 0x6a0df8u;

    // 0x6a0df8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6a0df8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6a0dfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a0dfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a0e00: 0xc1f299c  jal         func_7CA670
    ctx->pc = 0x6A0E00u;
    SET_GPR_U32(ctx, 31, 0x6A0E08u);
    ctx->pc = 0x6A0E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0E00u;
    // 0x6a0e04: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA670u, 0x6A0E00u, 0x6A0E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0E08u;
label_6a0e08:
    // 0x6a0e08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a0e08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a0e0c: 0x3e00008  jr          $ra
    ctx->pc = 0x6A0E0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A0E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0E0Cu;
        // 0x6a0e10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A0E0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A0E14u;
    // 0x6a0e14: 0x0  nop
    ctx->pc = 0x6a0e14u;
    // NOP
}
