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

// Function: sub_001BD968
// Address: 0x1bd968 - 0x1bd988
void sub_001BD968_0x1bd968(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BD968_0x1bd968");
#endif

    switch (ctx->pc) {
        case 0x1bd978u: goto label_1bd978;
        default: break;
    }

    ctx->pc = 0x1bd968u;

    // 0x1bd968: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bd968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bd96c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1bd96cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1bd970: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1BD970u;
    SET_GPR_U32(ctx, 31, 0x1BD978u);
    ctx->pc = 0x1BD974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD970u;
    // 0x1bd974: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1BD970u, 0x1BD978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD978u;
label_1bd978:
    // 0x1bd978: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1bd978u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bd97c: 0x3e00008  jr          $ra
    ctx->pc = 0x1BD97Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BD980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD97Cu;
        // 0x1bd980: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BD97Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BD984u;
    // 0x1bd984: 0x0  nop
    ctx->pc = 0x1bd984u;
    // NOP
}
