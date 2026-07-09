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

// Function: sub_0066DC00
// Address: 0x66dc00 - 0x66dc20
void sub_0066DC00_0x66dc00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0066DC00_0x66dc00");
#endif

    switch (ctx->pc) {
        case 0x66dc10u: goto label_66dc10;
        default: break;
    }

    ctx->pc = 0x66dc00u;

    // 0x66dc00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x66dc00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x66dc04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66dc04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66dc08: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x66DC08u;
    SET_GPR_U32(ctx, 31, 0x66DC10u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x66DC08u, 0x66DC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66DC10u;
label_66dc10:
    // 0x66dc10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66dc10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66dc14: 0x3e00008  jr          $ra
    ctx->pc = 0x66DC14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66DC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66DC14u;
        // 0x66dc18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66DC14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66DC1Cu;
    // 0x66dc1c: 0x0  nop
    ctx->pc = 0x66dc1cu;
    // NOP
}
