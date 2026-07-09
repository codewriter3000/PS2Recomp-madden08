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

// Function: FUN_0068f698
// Address: 0x68f698 - 0x68f6c0
void FUN_0068f698_0x68f698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0068f698_0x68f698");
#endif

    switch (ctx->pc) {
        case 0x68f6b0u: goto label_68f6b0;
        default: break;
    }

    ctx->pc = 0x68f698u;

    // 0x68f698: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x68f698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x68f69c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x68f69cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x68f6a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68f6a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68f6a4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x68f6a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x68f6a8: 0xc1d0816  jal         func_742058
    ctx->pc = 0x68F6A8u;
    SET_GPR_U32(ctx, 31, 0x68F6B0u);
    ctx->pc = 0x68F6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68F6A8u;
    // 0x68f6ac: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x742058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742058u, 0x68F6A8u, 0x68F6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68F6B0u;
label_68f6b0:
    // 0x68f6b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68f6b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68f6b4: 0xa382af1a  sb          $v0, -0x50E6($gp)
    ctx->pc = 0x68f6b4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294946586), (uint8_t)GPR_U32(ctx, 2));
    // 0x68f6b8: 0x3e00008  jr          $ra
    ctx->pc = 0x68F6B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68F6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68F6B8u;
        // 0x68f6bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68F6B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68F6C0u;
}
