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

// Function: FUN_006fab08
// Address: 0x6fab08 - 0x6fab44
void FUN_006fab08_0x6fab08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fab08_0x6fab08");
#endif

    switch (ctx->pc) {
        case 0x6fab34u: goto label_6fab34;
        default: break;
    }

    ctx->pc = 0x6fab08u;

    // 0x6fab08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fab08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6fab0c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fab0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fab10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fab10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fab14: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x6fab14u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fab18: 0x8c468184  lw          $a2, -0x7E7C($v0)
    ctx->pc = 0x6fab18u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x938184u));
    // 0x6fab1c: 0x24640008  addiu       $a0, $v1, 0x8
    ctx->pc = 0x6fab1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x6fab20: 0x94620008  lhu         $v0, 0x8($v1)
    ctx->pc = 0x6fab20u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6fab24: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x6fab24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x6fab28: 0xaf86c824  sw          $a2, -0x37DC($gp)
    ctx->pc = 0x6fab28u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952996), GPR_U32(ctx, 6));
    // 0x6fab2c: 0xc1bd942  jal         func_6F6508
    ctx->pc = 0x6FAB2Cu;
    SET_GPR_U32(ctx, 31, 0x6FAB34u);
    ctx->pc = 0x6FAB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FAB2Cu;
    // 0x6fab30: 0xaf82c820  sw          $v0, -0x37E0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952992), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6508u, 0x6FAB2Cu, 0x6FAB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FAB34u;
label_6fab34:
    // 0x6fab34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fab34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fab38: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6fab38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6fab3c: 0x3e00008  jr          $ra
    ctx->pc = 0x6FAB3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FAB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FAB3Cu;
        // 0x6fab40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FAB3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FAB44u;
}
