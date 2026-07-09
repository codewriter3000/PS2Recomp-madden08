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

// Function: sub_00525088
// Address: 0x525088 - 0x5250b0
void sub_00525088_0x525088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00525088_0x525088");
#endif

    switch (ctx->pc) {
        case 0x5250a0u: goto label_5250a0;
        default: break;
    }

    ctx->pc = 0x525088u;

    // 0x525088: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x525088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x52508c: 0x8f828d4c  lw          $v0, -0x72B4($gp)
    ctx->pc = 0x52508cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937932)));
    // 0x525090: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x525090u;
    {
        const bool branch_taken_0x525090 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x525094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x525090u;
        // 0x525094: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x525090) {
            ctx->pc = 0x5250A0u;
            goto label_5250a0;
        }
    }
    ctx->pc = 0x525098u;
    // 0x525098: 0xc149264  jal         func_524990
    ctx->pc = 0x525098u;
    SET_GPR_U32(ctx, 31, 0x5250A0u);
    ctx->pc = 0x524990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x524990u, 0x525098u, 0x5250A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5250A0u;
label_5250a0:
    // 0x5250a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5250a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5250a4: 0x3e00008  jr          $ra
    ctx->pc = 0x5250A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5250A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5250A4u;
        // 0x5250a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5250A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5250ACu;
    // 0x5250ac: 0x0  nop
    ctx->pc = 0x5250acu;
    // NOP
}
