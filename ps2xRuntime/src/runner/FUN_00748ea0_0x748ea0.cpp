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

// Function: FUN_00748ea0
// Address: 0x748ea0 - 0x748ec0
void FUN_00748ea0_0x748ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00748ea0_0x748ea0");
#endif

    switch (ctx->pc) {
        case 0x748eb4u: goto label_748eb4;
        default: break;
    }

    ctx->pc = 0x748ea0u;

    // 0x748ea0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x748ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x748ea4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x748ea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x748ea8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x748ea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x748eac: 0xc1d2382  jal         func_748E08
    ctx->pc = 0x748EACu;
    SET_GPR_U32(ctx, 31, 0x748EB4u);
    ctx->pc = 0x748EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748EACu;
    // 0x748eb0: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x748E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x748E08u, 0x748EACu, 0x748EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748EB4u;
label_748eb4:
    // 0x748eb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x748eb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x748eb8: 0x3e00008  jr          $ra
    ctx->pc = 0x748EB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x748EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748EB8u;
        // 0x748ebc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748EB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x748EC0u;
}
