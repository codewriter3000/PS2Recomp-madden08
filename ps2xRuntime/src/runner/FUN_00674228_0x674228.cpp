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

// Function: FUN_00674228
// Address: 0x674228 - 0x674254
void FUN_00674228_0x674228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00674228_0x674228");
#endif

    switch (ctx->pc) {
        case 0x674238u: goto label_674238;
        case 0x674248u: goto label_674248;
        default: break;
    }

    ctx->pc = 0x674228u;

    // 0x674228: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x674228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x67422c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67422cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x674230: 0xc19d060  jal         func_674180
    ctx->pc = 0x674230u;
    SET_GPR_U32(ctx, 31, 0x674238u);
    ctx->pc = 0x674180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x674180u, 0x674230u, 0x674238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674238u;
label_674238:
    // 0x674238: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x674238u;
    {
        const bool branch_taken_0x674238 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67423Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x674238u;
        // 0x67423c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x674238) {
            ctx->pc = 0x67424Cu;
            goto label_67424c;
        }
    }
    ctx->pc = 0x674240u;
    // 0x674240: 0xc19d098  jal         func_674260
    ctx->pc = 0x674240u;
    SET_GPR_U32(ctx, 31, 0x674248u);
    ctx->pc = 0x674260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x674260u, 0x674240u, 0x674248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x674248u;
label_674248:
    // 0x674248: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x674248u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_67424c:
    // 0x67424c: 0x3e00008  jr          $ra
    ctx->pc = 0x67424Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x674250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67424Cu;
        // 0x674250: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67424Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x674254u;
}
