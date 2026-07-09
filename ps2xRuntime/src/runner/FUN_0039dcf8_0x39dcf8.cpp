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

// Function: FUN_0039dcf8
// Address: 0x39dcf8 - 0x39dd24
void FUN_0039dcf8_0x39dcf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039dcf8_0x39dcf8");
#endif

    switch (ctx->pc) {
        case 0x39dd10u: goto label_39dd10;
        case 0x39dd18u: goto label_39dd18;
        default: break;
    }

    ctx->pc = 0x39dcf8u;

    // 0x39dcf8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39dcf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39dcfc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39dcfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39dd00: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x39DD00u;
    {
        const bool branch_taken_0x39dd00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39DD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DD00u;
        // 0x39dd04: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39dd00) {
            ctx->pc = 0x39DD10u;
            goto label_39dd10;
        }
    }
    ctx->pc = 0x39DD08u;
    // 0x39dd08: 0xc0e770c  jal         func_39DC30
    ctx->pc = 0x39DD08u;
    SET_GPR_U32(ctx, 31, 0x39DD10u);
    ctx->pc = 0x39DD0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DD08u;
    // 0x39dd0c: 0x8f843ad8  lw          $a0, 0x3AD8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15064)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39DC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39DC30u, 0x39DD08u, 0x39DD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DD10u;
label_39dd10:
    // 0x39dd10: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39DD10u;
    SET_GPR_U32(ctx, 31, 0x39DD18u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39DD10u, 0x39DD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DD18u;
label_39dd18:
    // 0x39dd18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39dd18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39dd1c: 0x3e00008  jr          $ra
    ctx->pc = 0x39DD1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39DD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DD1Cu;
        // 0x39dd20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39DD1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39DD24u;
}
