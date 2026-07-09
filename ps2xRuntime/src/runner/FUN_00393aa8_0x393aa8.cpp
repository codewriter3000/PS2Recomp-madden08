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

// Function: FUN_00393aa8
// Address: 0x393aa8 - 0x393ad0
void FUN_00393aa8_0x393aa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00393aa8_0x393aa8");
#endif

    switch (ctx->pc) {
        case 0x393ac4u: goto label_393ac4;
        default: break;
    }

    ctx->pc = 0x393aa8u;

    // 0x393aa8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x393aa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x393aac: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x393aacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x393ab0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x393ab0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x393ab4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x393ab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x393ab8: 0x24a51288  addiu       $a1, $a1, 0x1288
    ctx->pc = 0x393ab8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4744));
    // 0x393abc: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x393ABCu;
    SET_GPR_U32(ctx, 31, 0x393AC4u);
    ctx->pc = 0x393AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x393ABCu;
    // 0x393ac0: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x393ABCu, 0x393AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x393AC4u;
label_393ac4:
    // 0x393ac4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x393ac4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x393ac8: 0x3e00008  jr          $ra
    ctx->pc = 0x393AC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x393ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393AC8u;
        // 0x393acc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x393AC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x393AD0u;
}
