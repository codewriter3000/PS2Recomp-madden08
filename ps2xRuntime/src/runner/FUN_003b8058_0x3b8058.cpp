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

// Function: FUN_003b8058
// Address: 0x3b8058 - 0x3b8084
void FUN_003b8058_0x3b8058(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b8058_0x3b8058");
#endif

    switch (ctx->pc) {
        case 0x3b8070u: goto label_3b8070;
        case 0x3b8078u: goto label_3b8078;
        default: break;
    }

    ctx->pc = 0x3b8058u;

    // 0x3b8058: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b805c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b805cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b8060: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3B8060u;
    {
        const bool branch_taken_0x3b8060 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8060u;
        // 0x3b8064: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8060) {
            ctx->pc = 0x3B8070u;
            goto label_3b8070;
        }
    }
    ctx->pc = 0x3B8068u;
    // 0x3b8068: 0xc0edfda  jal         func_3B7F68
    ctx->pc = 0x3B8068u;
    SET_GPR_U32(ctx, 31, 0x3B8070u);
    ctx->pc = 0x3B806Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8068u;
    // 0x3b806c: 0x8f844780  lw          $a0, 0x4780($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18304)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B7F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B7F68u, 0x3B8068u, 0x3B8070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8070u;
label_3b8070:
    // 0x3b8070: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B8070u;
    SET_GPR_U32(ctx, 31, 0x3B8078u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B8070u, 0x3B8078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8078u;
label_3b8078:
    // 0x3b8078: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8078u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b807c: 0x3e00008  jr          $ra
    ctx->pc = 0x3B807Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B807Cu;
        // 0x3b8080: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B807Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8084u;
}
