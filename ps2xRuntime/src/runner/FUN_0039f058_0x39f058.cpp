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

// Function: FUN_0039f058
// Address: 0x39f058 - 0x39f088
void FUN_0039f058_0x39f058(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039f058_0x39f058");
#endif

    switch (ctx->pc) {
        case 0x39f074u: goto label_39f074;
        case 0x39f07cu: goto label_39f07c;
        default: break;
    }

    ctx->pc = 0x39f058u;

    // 0x39f058: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39f058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39f05c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39f05cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39f060: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x39F060u;
    {
        const bool branch_taken_0x39f060 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F060u;
        // 0x39f064: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f060) {
            ctx->pc = 0x39F074u;
            goto label_39f074;
        }
    }
    ctx->pc = 0x39F068u;
    // 0x39f068: 0x8f823bc0  lw          $v0, 0x3BC0($gp)
    ctx->pc = 0x39f068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15296)));
    // 0x39f06c: 0xc0e2932  jal         func_38A4C8
    ctx->pc = 0x39F06Cu;
    SET_GPR_U32(ctx, 31, 0x39F074u);
    ctx->pc = 0x39F070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F06Cu;
    // 0x39f070: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38A4C8u, 0x39F06Cu, 0x39F074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F074u;
label_39f074:
    // 0x39f074: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39F074u;
    SET_GPR_U32(ctx, 31, 0x39F07Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39F074u, 0x39F07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F07Cu;
label_39f07c:
    // 0x39f07c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39f07cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39f080: 0x3e00008  jr          $ra
    ctx->pc = 0x39F080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39F084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F080u;
        // 0x39f084: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39F080u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39F088u;
}
