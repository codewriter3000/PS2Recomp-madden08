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

// Function: FUN_003c6f08
// Address: 0x3c6f08 - 0x3c6f38
void FUN_003c6f08_0x3c6f08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c6f08_0x3c6f08");
#endif

    switch (ctx->pc) {
        case 0x3c6f24u: goto label_3c6f24;
        case 0x3c6f2cu: goto label_3c6f2c;
        default: break;
    }

    ctx->pc = 0x3c6f08u;

    // 0x3c6f08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c6f08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3c6f0c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c6f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3c6f10: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3C6F10u;
    {
        const bool branch_taken_0x3c6f10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6F10u;
        // 0x3c6f14: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6f10) {
            ctx->pc = 0x3C6F24u;
            goto label_3c6f24;
        }
    }
    ctx->pc = 0x3C6F18u;
    // 0x3c6f18: 0x8f824c84  lw          $v0, 0x4C84($gp)
    ctx->pc = 0x3c6f18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19588)));
    // 0x3c6f1c: 0xc0f253a  jal         func_3C94E8
    ctx->pc = 0x3C6F1Cu;
    SET_GPR_U32(ctx, 31, 0x3C6F24u);
    ctx->pc = 0x3C6F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6F1Cu;
    // 0x3c6f20: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C94E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C94E8u, 0x3C6F1Cu, 0x3C6F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6F24u;
label_3c6f24:
    // 0x3c6f24: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3C6F24u;
    SET_GPR_U32(ctx, 31, 0x3C6F2Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C6F24u, 0x3C6F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6F2Cu;
label_3c6f2c:
    // 0x3c6f2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c6f2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c6f30: 0x3e00008  jr          $ra
    ctx->pc = 0x3C6F30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C6F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6F30u;
        // 0x3c6f34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C6F30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C6F38u;
}
