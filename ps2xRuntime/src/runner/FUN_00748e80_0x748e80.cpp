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

// Function: FUN_00748e80
// Address: 0x748e80 - 0x748ea0
void FUN_00748e80_0x748e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00748e80_0x748e80");
#endif

    switch (ctx->pc) {
        case 0x748e94u: goto label_748e94;
        default: break;
    }

    ctx->pc = 0x748e80u;

    // 0x748e80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x748e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x748e84: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x748e84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x748e88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x748e88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x748e8c: 0xc1d2382  jal         func_748E08
    ctx->pc = 0x748E8Cu;
    SET_GPR_U32(ctx, 31, 0x748E94u);
    ctx->pc = 0x748E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748E8Cu;
    // 0x748e90: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x748E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x748E08u, 0x748E8Cu, 0x748E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748E94u;
label_748e94:
    // 0x748e94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x748e94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x748e98: 0x3e00008  jr          $ra
    ctx->pc = 0x748E98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x748E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748E98u;
        // 0x748e9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748E98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x748EA0u;
}
