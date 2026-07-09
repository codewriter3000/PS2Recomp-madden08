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

// Function: sub_00260048
// Address: 0x260048 - 0x260070
void sub_00260048_0x260048(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00260048_0x260048");
#endif

    switch (ctx->pc) {
        case 0x260060u: goto label_260060;
        default: break;
    }

    ctx->pc = 0x260048u;

    // 0x260048: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x260048u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26004c: 0x9388eb8a  lbu         $t0, -0x1476($gp)
    ctx->pc = 0x26004cu;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962058)));
    // 0x260050: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x260050u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x260054: 0x24a60004  addiu       $a2, $a1, 0x4
    ctx->pc = 0x260054u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x260058: 0xc09aad8  jal         func_26AB60
    ctx->pc = 0x260058u;
    SET_GPR_U32(ctx, 31, 0x260060u);
    ctx->pc = 0x26005Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260058u;
    // 0x26005c: 0x24a70008  addiu       $a3, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26AB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26AB60u, 0x260058u, 0x260060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260060u;
label_260060:
    // 0x260060: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x260060u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x260064: 0x3e00008  jr          $ra
    ctx->pc = 0x260064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x260068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260064u;
        // 0x260068: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x260064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26006Cu;
    // 0x26006c: 0x0  nop
    ctx->pc = 0x26006cu;
    // NOP
}
