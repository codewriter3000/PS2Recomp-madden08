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

// Function: sub_0046D2D8
// Address: 0x46d2d8 - 0x46d300
void sub_0046D2D8_0x46d2d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046D2D8_0x46d2d8");
#endif

    switch (ctx->pc) {
        case 0x46d2e8u: goto label_46d2e8;
        default: break;
    }

    ctx->pc = 0x46d2d8u;

    // 0x46d2d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x46d2d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x46d2dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46d2dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46d2e0: 0xc11b32e  jal         func_46CCB8
    ctx->pc = 0x46D2E0u;
    SET_GPR_U32(ctx, 31, 0x46D2E8u);
    ctx->pc = 0x46D2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46D2E0u;
    // 0x46d2e4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46CCB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46CCB8u, 0x46D2E0u, 0x46D2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46D2E8u;
label_46d2e8:
    // 0x46d2e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46d2e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46d2ec: 0x3e00008  jr          $ra
    ctx->pc = 0x46D2ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46D2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46D2ECu;
        // 0x46d2f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46D2ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46D2F4u;
    // 0x46d2f4: 0x0  nop
    ctx->pc = 0x46d2f4u;
    // NOP
    // 0x46d2f8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x46d2f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x46d2fc: 0x0  nop
    ctx->pc = 0x46d2fcu;
    // NOP
}
