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

// Function: sub_00599320
// Address: 0x599320 - 0x599350
void sub_00599320_0x599320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00599320_0x599320");
#endif

    switch (ctx->pc) {
        case 0x599340u: goto label_599340;
        default: break;
    }

    ctx->pc = 0x599320u;

    // 0x599320: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x599320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x599324: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x599324u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x599328: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x599328u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59932c: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x59932cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x599330: 0x24429498  addiu       $v0, $v0, -0x6B68
    ctx->pc = 0x599330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939800));
    // 0x599334: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x599334u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x599338: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x599338u;
    SET_GPR_U32(ctx, 31, 0x599340u);
    ctx->pc = 0x59933Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x599338u;
    // 0x59933c: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x599338u, 0x599340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599340u;
label_599340:
    // 0x599340: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x599340u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x599344: 0x3e00008  jr          $ra
    ctx->pc = 0x599344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x599348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x599344u;
        // 0x599348: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x599344u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59934Cu;
    // 0x59934c: 0x0  nop
    ctx->pc = 0x59934cu;
    // NOP
}
