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

// Function: sub_002D3318
// Address: 0x2d3318 - 0x2d3348
void sub_002D3318_0x2d3318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D3318_0x2d3318");
#endif

    switch (ctx->pc) {
        case 0x2d3328u: goto label_2d3328;
        case 0x2d3330u: goto label_2d3330;
        case 0x2d3338u: goto label_2d3338;
        default: break;
    }

    ctx->pc = 0x2d3318u;

    // 0x2d3318: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2d3318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2d331c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d331cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2d3320: 0xc1d07c2  jal         func_741F08
    ctx->pc = 0x2D3320u;
    SET_GPR_U32(ctx, 31, 0x2D3328u);
    ctx->pc = 0x741F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F08u, 0x2D3320u, 0x2D3328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3328u;
label_2d3328:
    // 0x2d3328: 0xc2067fe  jal         func_819FF8
    ctx->pc = 0x2D3328u;
    SET_GPR_U32(ctx, 31, 0x2D3330u);
    ctx->pc = 0x2D332Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3328u;
    // 0x2d332c: 0x8f840870  lw          $a0, 0x870($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2160)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819FF8u, 0x2D3328u, 0x2D3330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3330u;
label_2d3330:
    // 0x2d3330: 0xc206760  jal         func_819D80
    ctx->pc = 0x2D3330u;
    SET_GPR_U32(ctx, 31, 0x2D3338u);
    ctx->pc = 0x2D3334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3330u;
    // 0x2d3334: 0xaf800870  sw          $zero, 0x870($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 2160), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819D80u, 0x2D3330u, 0x2D3338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3338u;
label_2d3338:
    // 0x2d3338: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d3338u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d333c: 0x3e00008  jr          $ra
    ctx->pc = 0x2D333Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D333Cu;
        // 0x2d3340: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D333Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3344u;
    // 0x2d3344: 0x0  nop
    ctx->pc = 0x2d3344u;
    // NOP
}
