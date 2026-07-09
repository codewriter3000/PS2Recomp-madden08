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

// Function: FUN_007f3220
// Address: 0x7f3220 - 0x7f3240
void FUN_007f3220_0x7f3220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f3220_0x7f3220");
#endif

    switch (ctx->pc) {
        case 0x7f3234u: goto label_7f3234;
        default: break;
    }

    ctx->pc = 0x7f3220u;

    // 0x7f3220: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7f3220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7f3224: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x7f3224u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x7f3228: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f3228u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f322c: 0xc1ef1d4  jal         func_7BC750
    ctx->pc = 0x7F322Cu;
    SET_GPR_U32(ctx, 31, 0x7F3234u);
    ctx->pc = 0x7F3230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F322Cu;
    // 0x7f3230: 0x42403  sra         $a0, $a0, 16 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BC750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC750u, 0x7F322Cu, 0x7F3234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F3234u;
label_7f3234:
    // 0x7f3234: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f3234u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f3238: 0x3e00008  jr          $ra
    ctx->pc = 0x7F3238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F323Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3238u;
        // 0x7f323c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F3238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F3240u;
}
