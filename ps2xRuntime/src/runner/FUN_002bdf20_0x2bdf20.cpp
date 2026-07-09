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

// Function: FUN_002bdf20
// Address: 0x2bdf20 - 0x2bdf50
void FUN_002bdf20_0x2bdf20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002bdf20_0x2bdf20");
#endif

    switch (ctx->pc) {
        case 0x2bdf30u: goto label_2bdf30;
        default: break;
    }

    ctx->pc = 0x2bdf20u;

    // 0x2bdf20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2bdf20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2bdf24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2bdf24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2bdf28: 0xc1b62c0  jal         func_6D8B00
    ctx->pc = 0x2BDF28u;
    SET_GPR_U32(ctx, 31, 0x2BDF30u);
    ctx->pc = 0x6D8B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8B00u, 0x2BDF28u, 0x2BDF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BDF30u;
label_2bdf30:
    // 0x2bdf30: 0x83830458  lb          $v1, 0x458($gp)
    ctx->pc = 0x2bdf30u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 1112)));
    // 0x2bdf34: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x2bdf34u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2bdf38: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2BDF38u;
    {
        const bool branch_taken_0x2bdf38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2bdf38) {
            ctx->pc = 0x2BDF3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BDF38u;
            // 0x2bdf3c: 0xa3800458  sb          $zero, 0x458($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 1112), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BDF40u;
            goto label_2bdf40;
        }
    }
    ctx->pc = 0x2BDF40u;
label_2bdf40:
    // 0x2bdf40: 0x83820458  lb          $v0, 0x458($gp)
    ctx->pc = 0x2bdf40u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 1112)));
    // 0x2bdf44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2bdf44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bdf48: 0x3e00008  jr          $ra
    ctx->pc = 0x2BDF48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BDF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BDF48u;
        // 0x2bdf4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BDF48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BDF50u;
}
