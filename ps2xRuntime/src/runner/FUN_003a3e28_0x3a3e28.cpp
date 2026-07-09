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

// Function: FUN_003a3e28
// Address: 0x3a3e28 - 0x3a3e54
void FUN_003a3e28_0x3a3e28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a3e28_0x3a3e28");
#endif

    switch (ctx->pc) {
        case 0x3a3e40u: goto label_3a3e40;
        case 0x3a3e48u: goto label_3a3e48;
        default: break;
    }

    ctx->pc = 0x3a3e28u;

    // 0x3a3e28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a3e28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a3e2c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a3e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a3e30: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A3E30u;
    {
        const bool branch_taken_0x3a3e30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3E30u;
        // 0x3a3e34: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3e30) {
            ctx->pc = 0x3A3E40u;
            goto label_3a3e40;
        }
    }
    ctx->pc = 0x3A3E38u;
    // 0x3a3e38: 0xc0e4d56  jal         func_393558
    ctx->pc = 0x3A3E38u;
    SET_GPR_U32(ctx, 31, 0x3A3E40u);
    ctx->pc = 0x3A3E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3E38u;
    // 0x3a3e3c: 0x8c84001c  lw          $a0, 0x1C($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x393558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x393558u, 0x3A3E38u, 0x3A3E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3E40u;
label_3a3e40:
    // 0x3a3e40: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A3E40u;
    SET_GPR_U32(ctx, 31, 0x3A3E48u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A3E40u, 0x3A3E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3E48u;
label_3a3e48:
    // 0x3a3e48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a3e48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a3e4c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A3E4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A3E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3E4Cu;
        // 0x3a3e50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A3E4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A3E54u;
}
