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

// Function: FUN_0039a028
// Address: 0x39a028 - 0x39a054
void FUN_0039a028_0x39a028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039a028_0x39a028");
#endif

    switch (ctx->pc) {
        case 0x39a040u: goto label_39a040;
        case 0x39a048u: goto label_39a048;
        default: break;
    }

    ctx->pc = 0x39a028u;

    // 0x39a028: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39a028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39a02c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39a02cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39a030: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x39A030u;
    {
        const bool branch_taken_0x39a030 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A030u;
        // 0x39a034: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a030) {
            ctx->pc = 0x39A040u;
            goto label_39a040;
        }
    }
    ctx->pc = 0x39A038u;
    // 0x39a038: 0xc0e6732  jal         func_399CC8
    ctx->pc = 0x39A038u;
    SET_GPR_U32(ctx, 31, 0x39A040u);
    ctx->pc = 0x39A03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A038u;
    // 0x39a03c: 0x8f843788  lw          $a0, 0x3788($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14216)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x399CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x399CC8u, 0x39A038u, 0x39A040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A040u;
label_39a040:
    // 0x39a040: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39A040u;
    SET_GPR_U32(ctx, 31, 0x39A048u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39A040u, 0x39A048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A048u;
label_39a048:
    // 0x39a048: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39a048u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39a04c: 0x3e00008  jr          $ra
    ctx->pc = 0x39A04Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39A050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A04Cu;
        // 0x39a050: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A04Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39A054u;
}
