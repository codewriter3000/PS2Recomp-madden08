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

// Function: FUN_003674b8
// Address: 0x3674b8 - 0x3674e8
void FUN_003674b8_0x3674b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003674b8_0x3674b8");
#endif

    switch (ctx->pc) {
        case 0x3674c8u: goto label_3674c8;
        default: break;
    }

    ctx->pc = 0x3674b8u;

    // 0x3674b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3674b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3674bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3674bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3674c0: 0xc0da52c  jal         func_3694B0
    ctx->pc = 0x3674C0u;
    SET_GPR_U32(ctx, 31, 0x3674C8u);
    ctx->pc = 0x3674C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3674C0u;
    // 0x3674c4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3694B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3694B0u, 0x3674C0u, 0x3674C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3674C8u;
label_3674c8:
    // 0x3674c8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x3674c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x3674cc: 0x244401b8  addiu       $a0, $v0, 0x1B8
    ctx->pc = 0x3674ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 440));
    // 0x3674d0: 0x24630510  addiu       $v1, $v1, 0x510
    ctx->pc = 0x3674d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1296));
    // 0x3674d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3674d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3674d8: 0x82180b  movn        $v1, $a0, $v0
    ctx->pc = 0x3674d8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
    // 0x3674dc: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x3674dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3674e0: 0x3e00008  jr          $ra
    ctx->pc = 0x3674E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3674E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3674E0u;
        // 0x3674e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3674E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3674E8u;
}
