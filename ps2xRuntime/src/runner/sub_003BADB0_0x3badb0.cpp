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

// Function: sub_003BADB0
// Address: 0x3badb0 - 0x3badd8
void sub_003BADB0_0x3badb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003BADB0_0x3badb0");
#endif

    switch (ctx->pc) {
        case 0x3badc8u: goto label_3badc8;
        default: break;
    }

    ctx->pc = 0x3badb0u;

    // 0x3badb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3badb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3badb4: 0x8f8245c8  lw          $v0, 0x45C8($gp)
    ctx->pc = 0x3badb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17864)));
    // 0x3badb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3badb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3badbc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3badbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x3badc0: 0xc0ef30c  jal         func_3BCC30
    ctx->pc = 0x3BADC0u;
    SET_GPR_U32(ctx, 31, 0x3BADC8u);
    ctx->pc = 0x3BADC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BADC0u;
    // 0x3badc4: 0x8c640014  lw          $a0, 0x14($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BCC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BCC30u, 0x3BADC0u, 0x3BADC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BADC8u;
label_3badc8:
    // 0x3badc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3badc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3badcc: 0x3e00008  jr          $ra
    ctx->pc = 0x3BADCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BADD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BADCCu;
        // 0x3badd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BADCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BADD4u;
    // 0x3badd4: 0x0  nop
    ctx->pc = 0x3badd4u;
    // NOP
}
