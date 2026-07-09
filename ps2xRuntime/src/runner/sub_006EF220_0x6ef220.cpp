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

// Function: sub_006EF220
// Address: 0x6ef220 - 0x6ef240
void sub_006EF220_0x6ef220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006EF220_0x6ef220");
#endif

    switch (ctx->pc) {
        case 0x6ef230u: goto label_6ef230;
        default: break;
    }

    ctx->pc = 0x6ef220u;

    // 0x6ef220: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6ef220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6ef224: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ef224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ef228: 0xc1bbccc  jal         func_6EF330
    ctx->pc = 0x6EF228u;
    SET_GPR_U32(ctx, 31, 0x6EF230u);
    ctx->pc = 0x6EF22Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EF228u;
    // 0x6ef22c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EF330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EF330u, 0x6EF228u, 0x6EF230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF230u;
label_6ef230:
    // 0x6ef230: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ef230u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ef234: 0x3e00008  jr          $ra
    ctx->pc = 0x6EF234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EF238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EF234u;
        // 0x6ef238: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EF234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EF23Cu;
    // 0x6ef23c: 0x0  nop
    ctx->pc = 0x6ef23cu;
    // NOP
}
