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

// Function: sub_00481A90
// Address: 0x481a90 - 0x481ad0
void sub_00481A90_0x481a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00481A90_0x481a90");
#endif

    switch (ctx->pc) {
        case 0x481aa0u: goto label_481aa0;
        default: break;
    }

    ctx->pc = 0x481a90u;

    // 0x481a90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x481a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x481a94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x481a94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x481a98: 0xc155f7e  jal         func_557DF8
    ctx->pc = 0x481A98u;
    SET_GPR_U32(ctx, 31, 0x481AA0u);
    ctx->pc = 0x557DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x557DF8u, 0x481A98u, 0x481AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x481AA0u;
label_481aa0:
    // 0x481aa0: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x481AA0u;
    {
        const bool branch_taken_0x481aa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x481aa0) {
            ctx->pc = 0x481AA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x481AA0u;
            // 0x481aa4: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x481AB4u;
            goto label_481ab4;
        }
    }
    ctx->pc = 0x481AA8u;
    // 0x481aa8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x481aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x481aac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x481AACu;
    {
        const bool branch_taken_0x481aac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x481AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481AACu;
        // 0x481ab0: 0x244283e8  addiu       $v0, $v0, -0x7C18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935528));
        ctx->in_delay_slot = false;
        if (branch_taken_0x481aac) {
            ctx->pc = 0x481AB8u;
            goto label_481ab8;
        }
    }
    ctx->pc = 0x481AB4u;
label_481ab4:
    // 0x481ab4: 0x24428398  addiu       $v0, $v0, -0x7C68
    ctx->pc = 0x481ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935448));
label_481ab8:
    // 0x481ab8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x481ab8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x481abc: 0x3e00008  jr          $ra
    ctx->pc = 0x481ABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x481AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481ABCu;
        // 0x481ac0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x481ABCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x481AC4u;
    // 0x481ac4: 0x0  nop
    ctx->pc = 0x481ac4u;
    // NOP
    // 0x481ac8: 0x24420000  addiu       $v0, $v0, 0x0
    ctx->pc = 0x481ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 0));
    // 0x481acc: 0x0  nop
    ctx->pc = 0x481accu;
    // NOP
}
