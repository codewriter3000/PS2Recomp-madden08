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

// Function: sub_007C45C8
// Address: 0x7c45c8 - 0x7c45f0
void sub_007C45C8_0x7c45c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C45C8_0x7c45c8");
#endif

    switch (ctx->pc) {
        case 0x7c45e0u: goto label_7c45e0;
        default: break;
    }

    ctx->pc = 0x7c45c8u;

    // 0x7c45c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7c45c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7c45cc: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x7c45ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
    // 0x7c45d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c45d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c45d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7c45d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c45d8: 0xc1f1372  jal         func_7C4DC8
    ctx->pc = 0x7C45D8u;
    SET_GPR_U32(ctx, 31, 0x7C45E0u);
    ctx->pc = 0x7C45DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C45D8u;
    // 0x7c45dc: 0x24a5cb90  addiu       $a1, $a1, -0x3470 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4DC8u, 0x7C45D8u, 0x7C45E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C45E0u;
label_7c45e0:
    // 0x7c45e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c45e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c45e4: 0x3e00008  jr          $ra
    ctx->pc = 0x7C45E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C45E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C45E4u;
        // 0x7c45e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C45E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C45ECu;
    // 0x7c45ec: 0x0  nop
    ctx->pc = 0x7c45ecu;
    // NOP
}
