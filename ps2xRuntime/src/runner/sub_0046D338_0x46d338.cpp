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

// Function: sub_0046D338
// Address: 0x46d338 - 0x46d360
void sub_0046D338_0x46d338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046D338_0x46d338");
#endif

    switch (ctx->pc) {
        case 0x46d34cu: goto label_46d34c;
        default: break;
    }

    ctx->pc = 0x46d338u;

    // 0x46d338: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x46d338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x46d33c: 0x8f8481c8  lw          $a0, -0x7E38($gp)
    ctx->pc = 0x46d33cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934984)));
    // 0x46d340: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46d340u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46d344: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x46D344u;
    SET_GPR_U32(ctx, 31, 0x46D34Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x46D344u, 0x46D34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46D34Cu;
label_46d34c:
    // 0x46d34c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46d34cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46d350: 0xaf8081c8  sw          $zero, -0x7E38($gp)
    ctx->pc = 0x46d350u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294934984), GPR_U32(ctx, 0));
    // 0x46d354: 0x3e00008  jr          $ra
    ctx->pc = 0x46D354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46D358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46D354u;
        // 0x46d358: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46D354u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46D35Cu;
    // 0x46d35c: 0x0  nop
    ctx->pc = 0x46d35cu;
    // NOP
}
