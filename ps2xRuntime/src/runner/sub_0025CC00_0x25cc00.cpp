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

// Function: sub_0025CC00
// Address: 0x25cc00 - 0x25cc40
void sub_0025CC00_0x25cc00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025CC00_0x25cc00");
#endif

    switch (ctx->pc) {
        case 0x25cc30u: goto label_25cc30;
        default: break;
    }

    ctx->pc = 0x25cc00u;

    // 0x25cc00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25cc00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25cc04: 0x28820015  slti        $v0, $a0, 0x15
    ctx->pc = 0x25cc04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x25cc08: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x25CC08u;
    {
        const bool branch_taken_0x25cc08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25CC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CC08u;
        // 0x25cc0c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cc08) {
            ctx->pc = 0x25CC20u;
            goto label_25cc20;
        }
    }
    ctx->pc = 0x25CC10u;
    // 0x25cc10: 0x8f83e8cc  lw          $v1, -0x1734($gp)
    ctx->pc = 0x25cc10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961356)));
    // 0x25cc14: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x25cc14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x25cc18: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x25CC18u;
    {
        const bool branch_taken_0x25cc18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25CC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CC18u;
        // 0x25cc1c: 0xac620018  sw          $v0, 0x18($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cc18) {
            ctx->pc = 0x25CC28u;
            goto label_25cc28;
        }
    }
    ctx->pc = 0x25CC20u;
label_25cc20:
    // 0x25cc20: 0x8f82e8cc  lw          $v0, -0x1734($gp)
    ctx->pc = 0x25cc20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961356)));
    // 0x25cc24: 0xac440018  sw          $a0, 0x18($v0)
    ctx->pc = 0x25cc24u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 4));
label_25cc28:
    // 0x25cc28: 0xc0970e4  jal         func_25C390
    ctx->pc = 0x25CC28u;
    SET_GPR_U32(ctx, 31, 0x25CC30u);
    ctx->pc = 0x25C390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25C390u, 0x25CC28u, 0x25CC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CC30u;
label_25cc30:
    // 0x25cc30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25cc30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25cc34: 0x3e00008  jr          $ra
    ctx->pc = 0x25CC34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25CC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CC34u;
        // 0x25cc38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25CC34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25CC3Cu;
    // 0x25cc3c: 0x0  nop
    ctx->pc = 0x25cc3cu;
    // NOP
}
