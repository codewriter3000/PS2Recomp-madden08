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

// Function: sub_006AC6C0
// Address: 0x6ac6c0 - 0x6ac6f0
void sub_006AC6C0_0x6ac6c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006AC6C0_0x6ac6c0");
#endif

    switch (ctx->pc) {
        case 0x6ac6dcu: goto label_6ac6dc;
        default: break;
    }

    ctx->pc = 0x6ac6c0u;

    // 0x6ac6c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6ac6c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6ac6c4: 0x9383b704  lbu         $v1, -0x48FC($gp)
    ctx->pc = 0x6ac6c4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294948612)));
    // 0x6ac6c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6ac6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6ac6cc: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6AC6CCu;
    {
        const bool branch_taken_0x6ac6cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6AC6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AC6CCu;
        // 0x6ac6d0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ac6cc) {
            ctx->pc = 0x6AC6DCu;
            goto label_6ac6dc;
        }
    }
    ctx->pc = 0x6AC6D4u;
    // 0x6ac6d4: 0xc190b9c  jal         func_642E70
    ctx->pc = 0x6AC6D4u;
    SET_GPR_U32(ctx, 31, 0x6AC6DCu);
    ctx->pc = 0x642E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642E70u, 0x6AC6D4u, 0x6AC6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AC6DCu;
label_6ac6dc:
    // 0x6ac6dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ac6dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ac6e0: 0xa380b704  sb          $zero, -0x48FC($gp)
    ctx->pc = 0x6ac6e0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294948612), (uint8_t)GPR_U32(ctx, 0));
    // 0x6ac6e4: 0x3e00008  jr          $ra
    ctx->pc = 0x6AC6E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AC6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AC6E4u;
        // 0x6ac6e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AC6E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AC6ECu;
    // 0x6ac6ec: 0x0  nop
    ctx->pc = 0x6ac6ecu;
    // NOP
}
