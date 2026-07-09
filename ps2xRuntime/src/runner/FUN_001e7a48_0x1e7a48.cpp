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

// Function: FUN_001e7a48
// Address: 0x1e7a48 - 0x1e7a68
void FUN_001e7a48_0x1e7a48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001e7a48_0x1e7a48");
#endif

    switch (ctx->pc) {
        case 0x1e7a5cu: goto label_1e7a5c;
        default: break;
    }

    ctx->pc = 0x1e7a48u;

    // 0x1e7a48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e7a48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e7a4c: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x1e7a4cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e7a50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1e7a50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1e7a54: 0xc0792c6  jal         func_1E4B18
    ctx->pc = 0x1E7A54u;
    SET_GPR_U32(ctx, 31, 0x1E7A5Cu);
    ctx->pc = 0x1E7A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7A54u;
    // 0x1e7a58: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4B18u, 0x1E7A54u, 0x1E7A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7A5Cu;
label_1e7a5c:
    // 0x1e7a5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e7a5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e7a60: 0x3e00008  jr          $ra
    ctx->pc = 0x1E7A60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E7A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7A60u;
        // 0x1e7a64: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E7A60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E7A68u;
}
