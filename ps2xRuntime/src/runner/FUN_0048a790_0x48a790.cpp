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

// Function: FUN_0048a790
// Address: 0x48a790 - 0x48a7c0
void FUN_0048a790_0x48a790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048a790_0x48a790");
#endif

    switch (ctx->pc) {
        case 0x48a7b0u: goto label_48a7b0;
        default: break;
    }

    ctx->pc = 0x48a790u;

    // 0x48a790: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48a790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48a794: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x48a794u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
    // 0x48a798: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48a798u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48a79c: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x48a79cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x48a7a0: 0x24c6bda0  addiu       $a2, $a2, -0x4260
    ctx->pc = 0x48a7a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950304));
    // 0x48a7a4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x48a7a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x48a7a8: 0xc1ebbb6  jal         func_7AEED8
    ctx->pc = 0x48A7A8u;
    SET_GPR_U32(ctx, 31, 0x48A7B0u);
    ctx->pc = 0x48A7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48A7A8u;
    // 0x48a7ac: 0x2407000a  addiu       $a3, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AEED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AEED8u, 0x48A7A8u, 0x48A7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A7B0u;
label_48a7b0:
    // 0x48a7b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48a7b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48a7b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48a7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48a7b8: 0x3e00008  jr          $ra
    ctx->pc = 0x48A7B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48A7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48A7B8u;
        // 0x48a7bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48A7B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48A7C0u;
}
