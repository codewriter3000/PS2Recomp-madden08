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

// Function: sub_0053AB70
// Address: 0x53ab70 - 0x53ab98
void sub_0053AB70_0x53ab70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0053AB70_0x53ab70");
#endif

    switch (ctx->pc) {
        case 0x53ab88u: goto label_53ab88;
        default: break;
    }

    ctx->pc = 0x53ab70u;

    // 0x53ab70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x53ab70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x53ab74: 0x93828df2  lbu         $v0, -0x720E($gp)
    ctx->pc = 0x53ab74u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938098)));
    // 0x53ab78: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x53AB78u;
    {
        const bool branch_taken_0x53ab78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53AB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53AB78u;
        // 0x53ab7c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53ab78) {
            ctx->pc = 0x53AB88u;
            goto label_53ab88;
        }
    }
    ctx->pc = 0x53AB80u;
    // 0x53ab80: 0xc14eab0  jal         func_53AAC0
    ctx->pc = 0x53AB80u;
    SET_GPR_U32(ctx, 31, 0x53AB88u);
    ctx->pc = 0x53AB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53AB80u;
    // 0x53ab84: 0xa3808df2  sb          $zero, -0x720E($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938098), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53AAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53AAC0u, 0x53AB80u, 0x53AB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53AB88u;
label_53ab88:
    // 0x53ab88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53ab88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53ab8c: 0x3e00008  jr          $ra
    ctx->pc = 0x53AB8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53AB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53AB8Cu;
        // 0x53ab90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53AB8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53AB94u;
    // 0x53ab94: 0x0  nop
    ctx->pc = 0x53ab94u;
    // NOP
}
