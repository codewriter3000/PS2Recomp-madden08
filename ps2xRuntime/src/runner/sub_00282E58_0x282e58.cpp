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

// Function: sub_00282E58
// Address: 0x282e58 - 0x282e90
void sub_00282E58_0x282e58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00282E58_0x282e58");
#endif

    switch (ctx->pc) {
        case 0x282e74u: goto label_282e74;
        case 0x282e80u: goto label_282e80;
        default: break;
    }

    ctx->pc = 0x282e58u;

    // 0x282e58: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x282e58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x282e5c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x282e5cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x282e60: 0x8c435708  lw          $v1, 0x5708($v0)
    ctx->pc = 0x282e60u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x885708u));
    // 0x282e64: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x282E64u;
    {
        const bool branch_taken_0x282e64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x282E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282E64u;
        // 0x282e68: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282e64) {
            ctx->pc = 0x282E74u;
            goto label_282e74;
        }
    }
    ctx->pc = 0x282E6Cu;
    // 0x282e6c: 0xc0a0986  jal         func_282618
    ctx->pc = 0x282E6Cu;
    SET_GPR_U32(ctx, 31, 0x282E74u);
    ctx->pc = 0x282618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x282618u, 0x282E6Cu, 0x282E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282E74u;
label_282e74:
    // 0x282e74: 0x8f84f548  lw          $a0, -0xAB8($gp)
    ctx->pc = 0x282e74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964552)));
    // 0x282e78: 0xc0a0934  jal         func_2824D0
    ctx->pc = 0x282E78u;
    SET_GPR_U32(ctx, 31, 0x282E80u);
    ctx->pc = 0x282E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282E78u;
    // 0x282e7c: 0x8f85f550  lw          $a1, -0xAB0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964560)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2824D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2824D0u, 0x282E78u, 0x282E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282E80u;
label_282e80:
    // 0x282e80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x282e80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x282e84: 0x3e00008  jr          $ra
    ctx->pc = 0x282E84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x282E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282E84u;
        // 0x282e88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x282E84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x282E8Cu;
    // 0x282e8c: 0x0  nop
    ctx->pc = 0x282e8cu;
    // NOP
}
