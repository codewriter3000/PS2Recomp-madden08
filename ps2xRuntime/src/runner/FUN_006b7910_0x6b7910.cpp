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

// Function: FUN_006b7910
// Address: 0x6b7910 - 0x6b7948
void FUN_006b7910_0x6b7910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b7910_0x6b7910");
#endif

    switch (ctx->pc) {
        case 0x6b7934u: goto label_6b7934;
        default: break;
    }

    ctx->pc = 0x6b7910u;

    // 0x6b7910: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6b7910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6b7914: 0x8f85b908  lw          $a1, -0x46F8($gp)
    ctx->pc = 0x6b7914u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b7918: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6b7918u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6b791c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x6b791cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6b7920: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x6b7920u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x6b7924: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x6b7924u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x6b7928: 0x8c840014  lw          $a0, 0x14($a0)
    ctx->pc = 0x6b7928u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x6b792c: 0xc1afb04  jal         func_6BEC10
    ctx->pc = 0x6B792Cu;
    SET_GPR_U32(ctx, 31, 0x6B7934u);
    ctx->pc = 0x6B7930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B792Cu;
    // 0x6b7930: 0x24a50024  addiu       $a1, $a1, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BEC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEC10u, 0x6B792Cu, 0x6B7934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B7934u;
label_6b7934:
    // 0x6b7934: 0x8f83b908  lw          $v1, -0x46F8($gp)
    ctx->pc = 0x6b7934u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b7938: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b7938u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b793c: 0xac620020  sw          $v0, 0x20($v1)
    ctx->pc = 0x6b793cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 2));
    // 0x6b7940: 0x3e00008  jr          $ra
    ctx->pc = 0x6B7940u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B7944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B7940u;
        // 0x6b7944: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B7940u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B7948u;
}
