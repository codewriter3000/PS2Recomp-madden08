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

// Function: FUN_002ee5a8
// Address: 0x2ee5a8 - 0x2ee5c8
void FUN_002ee5a8_0x2ee5a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ee5a8_0x2ee5a8");
#endif

    switch (ctx->pc) {
        case 0x2ee5bcu: goto label_2ee5bc;
        default: break;
    }

    ctx->pc = 0x2ee5a8u;

    // 0x2ee5a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2ee5a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2ee5ac: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x2ee5acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x2ee5b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ee5b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2ee5b4: 0xc0c13a2  jal         func_304E88
    ctx->pc = 0x2EE5B4u;
    SET_GPR_U32(ctx, 31, 0x2EE5BCu);
    ctx->pc = 0x2EE5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EE5B4u;
    // 0x2ee5b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x304E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x304E88u, 0x2EE5B4u, 0x2EE5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EE5BCu;
label_2ee5bc:
    // 0x2ee5bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ee5bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ee5c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2EE5C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EE5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE5C0u;
        // 0x2ee5c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EE5C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EE5C8u;
}
