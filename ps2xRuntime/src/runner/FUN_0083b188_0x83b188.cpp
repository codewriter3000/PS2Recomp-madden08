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

// Function: FUN_0083b188
// Address: 0x83b188 - 0x83b1a4
void FUN_0083b188_0x83b188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0083b188_0x83b188");
#endif

    switch (ctx->pc) {
        case 0x83b198u: goto label_83b198;
        default: break;
    }

    ctx->pc = 0x83b188u;

    // 0x83b188: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x83b188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x83b18c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83b18cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x83b190: 0xc1e25f8  jal         func_7897E0
    ctx->pc = 0x83B190u;
    SET_GPR_U32(ctx, 31, 0x83B198u);
    ctx->pc = 0x7897E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7897E0u, 0x83B190u, 0x83B198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83B198u;
label_83b198:
    // 0x83b198: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83b198u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83b19c: 0x3e00008  jr          $ra
    ctx->pc = 0x83B19Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83B1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B19Cu;
        // 0x83b1a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83B19Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83B1A4u;
}
