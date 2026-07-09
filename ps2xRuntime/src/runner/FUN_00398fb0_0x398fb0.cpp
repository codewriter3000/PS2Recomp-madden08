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

// Function: FUN_00398fb0
// Address: 0x398fb0 - 0x398fd8
void FUN_00398fb0_0x398fb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00398fb0_0x398fb0");
#endif

    switch (ctx->pc) {
        case 0x398fccu: goto label_398fcc;
        default: break;
    }

    ctx->pc = 0x398fb0u;

    // 0x398fb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x398fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x398fb4: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x398fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x398fb8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x398fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x398fbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x398fbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x398fc0: 0xaf8236b8  sw          $v0, 0x36B8($gp)
    ctx->pc = 0x398fc0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 14008), GPR_U32(ctx, 2));
    // 0x398fc4: 0xc0e9538  jal         func_3A54E0
    ctx->pc = 0x398FC4u;
    SET_GPR_U32(ctx, 31, 0x398FCCu);
    ctx->pc = 0x398FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398FC4u;
    // 0x398fc8: 0x24a522c8  addiu       $a1, $a1, 0x22C8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x398FC4u, 0x398FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398FCCu;
label_398fcc:
    // 0x398fcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x398fccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x398fd0: 0x3e00008  jr          $ra
    ctx->pc = 0x398FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x398FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398FD0u;
        // 0x398fd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398FD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x398FD8u;
}
