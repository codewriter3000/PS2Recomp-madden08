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

// Function: sub_00479B30
// Address: 0x479b30 - 0x479b50
void sub_00479B30_0x479b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00479B30_0x479b30");
#endif

    ctx->pc = 0x479b30u;

    // 0x479b30: 0x8c831c48  lw          $v1, 0x1C48($a0)
    ctx->pc = 0x479b30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7240)));
    // 0x479b34: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x479b34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x479b38: 0x34630200  ori         $v1, $v1, 0x200
    ctx->pc = 0x479b38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)512);
    // 0x479b3c: 0x3e00008  jr          $ra
    ctx->pc = 0x479B3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x479B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479B3Cu;
        // 0x479b40: 0xac831c48  sw          $v1, 0x1C48($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 7240), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x479B3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x479B44u;
    // 0x479b44: 0x0  nop
    ctx->pc = 0x479b44u;
    // NOP
    // 0x479b48: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x479b48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x479b4c: 0x0  nop
    ctx->pc = 0x479b4cu;
    // NOP
}
