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

// Function: sub_00751D30
// Address: 0x751d30 - 0x751d68
void sub_00751D30_0x751d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00751D30_0x751d30");
#endif

    ctx->pc = 0x751d30u;

    // 0x751d30: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x751d30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x751d34: 0x8c632d34  lw          $v1, 0x2D34($v1)
    ctx->pc = 0x751d34u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912D34u));
    // 0x751d38: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x751D38u;
    {
        const bool branch_taken_0x751d38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x751D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751D38u;
        // 0x751d3c: 0x8f8255c0  lw          $v0, 0x55C0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21952)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x751d38) {
            ctx->pc = 0x751D5Cu;
            goto label_751d5c;
        }
    }
    ctx->pc = 0x751D40u;
    // 0x751d40: 0x50430005  beql        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x751D40u;
    {
        const bool branch_taken_0x751d40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x751d40) {
            ctx->pc = 0x751D44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x751D40u;
            // 0x751d44: 0x8c821c28  lw          $v0, 0x1C28($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7208)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x751D58u;
            goto label_751d58;
        }
    }
    ctx->pc = 0x751D48u;
    // 0x751d48: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x751d48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x751d4c: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x751d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x751d50: 0x3e00008  jr          $ra
    ctx->pc = 0x751D50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x751D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751D50u;
        // 0x751d54: 0xac821c34  sw          $v0, 0x1C34($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 7220), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x751D50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x751D58u;
label_751d58:
    // 0x751d58: 0xac821c34  sw          $v0, 0x1C34($a0)
    ctx->pc = 0x751d58u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 7220), GPR_U32(ctx, 2));
label_751d5c:
    // 0x751d5c: 0x3e00008  jr          $ra
    ctx->pc = 0x751D5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x751D5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x751D64u;
    // 0x751d64: 0x0  nop
    ctx->pc = 0x751d64u;
    // NOP
}
