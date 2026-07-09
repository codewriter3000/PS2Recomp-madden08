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

// Function: FUN_003b8d70
// Address: 0x3b8d70 - 0x3b8d9c
void FUN_003b8d70_0x3b8d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b8d70_0x3b8d70");
#endif

    switch (ctx->pc) {
        case 0x3b8d88u: goto label_3b8d88;
        case 0x3b8d90u: goto label_3b8d90;
        default: break;
    }

    ctx->pc = 0x3b8d70u;

    // 0x3b8d70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b8d74: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b8d74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b8d78: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3B8D78u;
    {
        const bool branch_taken_0x3b8d78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8D78u;
        // 0x3b8d7c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8d78) {
            ctx->pc = 0x3B8D88u;
            goto label_3b8d88;
        }
    }
    ctx->pc = 0x3B8D80u;
    // 0x3b8d80: 0xc0ee30a  jal         func_3B8C28
    ctx->pc = 0x3B8D80u;
    SET_GPR_U32(ctx, 31, 0x3B8D88u);
    ctx->pc = 0x3B8D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8D80u;
    // 0x3b8d84: 0x8f844800  lw          $a0, 0x4800($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18432)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B8C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B8C28u, 0x3B8D80u, 0x3B8D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8D88u;
label_3b8d88:
    // 0x3b8d88: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B8D88u;
    SET_GPR_U32(ctx, 31, 0x3B8D90u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B8D88u, 0x3B8D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8D90u;
label_3b8d90:
    // 0x3b8d90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8d90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b8d94: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8D94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8D94u;
        // 0x3b8d98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8D94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8D9Cu;
}
