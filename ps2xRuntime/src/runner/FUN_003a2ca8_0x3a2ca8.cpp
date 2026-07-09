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

// Function: FUN_003a2ca8
// Address: 0x3a2ca8 - 0x3a2cd4
void FUN_003a2ca8_0x3a2ca8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a2ca8_0x3a2ca8");
#endif

    switch (ctx->pc) {
        case 0x3a2cc0u: goto label_3a2cc0;
        case 0x3a2cc8u: goto label_3a2cc8;
        default: break;
    }

    ctx->pc = 0x3a2ca8u;

    // 0x3a2ca8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a2ca8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a2cac: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a2cacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a2cb0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A2CB0u;
    {
        const bool branch_taken_0x3a2cb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A2CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2CB0u;
        // 0x3a2cb4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2cb0) {
            ctx->pc = 0x3A2CC0u;
            goto label_3a2cc0;
        }
    }
    ctx->pc = 0x3A2CB8u;
    // 0x3a2cb8: 0xc0e8af2  jal         func_3A2BC8
    ctx->pc = 0x3A2CB8u;
    SET_GPR_U32(ctx, 31, 0x3A2CC0u);
    ctx->pc = 0x3A2CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2CB8u;
    // 0x3a2cbc: 0x8f843fc8  lw          $a0, 0x3FC8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16328)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A2BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A2BC8u, 0x3A2CB8u, 0x3A2CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2CC0u;
label_3a2cc0:
    // 0x3a2cc0: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A2CC0u;
    SET_GPR_U32(ctx, 31, 0x3A2CC8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A2CC0u, 0x3A2CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2CC8u;
label_3a2cc8:
    // 0x3a2cc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a2cc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a2ccc: 0x3e00008  jr          $ra
    ctx->pc = 0x3A2CCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A2CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2CCCu;
        // 0x3a2cd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A2CCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A2CD4u;
}
