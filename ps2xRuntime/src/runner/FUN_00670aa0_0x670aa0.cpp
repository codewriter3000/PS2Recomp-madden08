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

// Function: FUN_00670aa0
// Address: 0x670aa0 - 0x670acc
void FUN_00670aa0_0x670aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00670aa0_0x670aa0");
#endif

    switch (ctx->pc) {
        case 0x670ab0u: goto label_670ab0;
        case 0x670ac0u: goto label_670ac0;
        default: break;
    }

    ctx->pc = 0x670aa0u;

    // 0x670aa0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x670aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x670aa4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x670aa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x670aa8: 0xc19c290  jal         func_670A40
    ctx->pc = 0x670AA8u;
    SET_GPR_U32(ctx, 31, 0x670AB0u);
    ctx->pc = 0x670A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x670A40u, 0x670AA8u, 0x670AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670AB0u;
label_670ab0:
    // 0x670ab0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x670AB0u;
    {
        const bool branch_taken_0x670ab0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x670AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670AB0u;
        // 0x670ab4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670ab0) {
            ctx->pc = 0x670AC4u;
            goto label_670ac4;
        }
    }
    ctx->pc = 0x670AB8u;
    // 0x670ab8: 0xc19c2ce  jal         func_670B38
    ctx->pc = 0x670AB8u;
    SET_GPR_U32(ctx, 31, 0x670AC0u);
    ctx->pc = 0x670B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x670B38u, 0x670AB8u, 0x670AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670AC0u;
label_670ac0:
    // 0x670ac0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x670ac0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_670ac4:
    // 0x670ac4: 0x3e00008  jr          $ra
    ctx->pc = 0x670AC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x670AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670AC4u;
        // 0x670ac8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x670AC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x670ACCu;
}
