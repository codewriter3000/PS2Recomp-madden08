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

// Function: sub_0048E008
// Address: 0x48e008 - 0x48e030
void sub_0048E008_0x48e008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0048E008_0x48e008");
#endif

    switch (ctx->pc) {
        case 0x48e01cu: goto label_48e01c;
        default: break;
    }

    ctx->pc = 0x48e008u;

    // 0x48e008: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48e008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48e00c: 0x8f8489e4  lw          $a0, -0x761C($gp)
    ctx->pc = 0x48e00cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937060)));
    // 0x48e010: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48e010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48e014: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x48E014u;
    SET_GPR_U32(ctx, 31, 0x48E01Cu);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x48E014u, 0x48E01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48E01Cu;
label_48e01c:
    // 0x48e01c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48e01cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48e020: 0xaf8089e4  sw          $zero, -0x761C($gp)
    ctx->pc = 0x48e020u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937060), GPR_U32(ctx, 0));
    // 0x48e024: 0x3e00008  jr          $ra
    ctx->pc = 0x48E024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48E028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E024u;
        // 0x48e028: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48E024u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48E02Cu;
    // 0x48e02c: 0x0  nop
    ctx->pc = 0x48e02cu;
    // NOP
}
