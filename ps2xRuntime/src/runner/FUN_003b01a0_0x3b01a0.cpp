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

// Function: FUN_003b01a0
// Address: 0x3b01a0 - 0x3b01c8
void FUN_003b01a0_0x3b01a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b01a0_0x3b01a0");
#endif

    switch (ctx->pc) {
        case 0x3b01bcu: goto label_3b01bc;
        default: break;
    }

    ctx->pc = 0x3b01a0u;

    // 0x3b01a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b01a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b01a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b01a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b01a8: 0x8c840034  lw          $a0, 0x34($a0)
    ctx->pc = 0x3b01a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x3b01ac: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3B01ACu;
    {
        const bool branch_taken_0x3b01ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B01B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B01ACu;
        // 0x3b01b0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b01ac) {
            ctx->pc = 0x3B01C0u;
            goto label_3b01c0;
        }
    }
    ctx->pc = 0x3B01B4u;
    // 0x3b01b4: 0xc0fdd78  jal         func_3F75E0
    ctx->pc = 0x3B01B4u;
    SET_GPR_U32(ctx, 31, 0x3B01BCu);
    ctx->pc = 0x3F75E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F75E0u, 0x3B01B4u, 0x3B01BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B01BCu;
label_3b01bc:
    // 0x3b01bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b01bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b01c0:
    // 0x3b01c0: 0x3e00008  jr          $ra
    ctx->pc = 0x3B01C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B01C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B01C0u;
        // 0x3b01c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B01C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B01C8u;
}
