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

// Function: sub_00191D20
// Address: 0x191d20 - 0x191d48
void sub_00191D20_0x191d20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00191D20_0x191d20");
#endif

    switch (ctx->pc) {
        case 0x191d34u: goto label_191d34;
        default: break;
    }

    ctx->pc = 0x191d20u;

    // 0x191d20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x191d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x191d24: 0x8f84d6c8  lw          $a0, -0x2938($gp)
    ctx->pc = 0x191d24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956744)));
    // 0x191d28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x191d28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x191d2c: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x191D2Cu;
    SET_GPR_U32(ctx, 31, 0x191D34u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x191D2Cu, 0x191D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191D34u;
label_191d34:
    // 0x191d34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x191d34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x191d38: 0xaf80d6c8  sw          $zero, -0x2938($gp)
    ctx->pc = 0x191d38u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294956744), GPR_U32(ctx, 0));
    // 0x191d3c: 0x3e00008  jr          $ra
    ctx->pc = 0x191D3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x191D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191D3Cu;
        // 0x191d40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191D3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x191D44u;
    // 0x191d44: 0x0  nop
    ctx->pc = 0x191d44u;
    // NOP
}
