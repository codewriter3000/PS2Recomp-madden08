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

// Function: FUN_0043ae18
// Address: 0x43ae18 - 0x43ae38
void FUN_0043ae18_0x43ae18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0043ae18_0x43ae18");
#endif

    switch (ctx->pc) {
        case 0x43ae2cu: goto label_43ae2c;
        default: break;
    }

    ctx->pc = 0x43ae18u;

    // 0x43ae18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x43ae18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x43ae1c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x43ae1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x43ae20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43ae20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43ae24: 0xc103f62  jal         func_40FD88
    ctx->pc = 0x43AE24u;
    SET_GPR_U32(ctx, 31, 0x43AE2Cu);
    ctx->pc = 0x43AE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43AE24u;
    // 0x43ae28: 0xa3820d73  sb          $v0, 0xD73($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 3443), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40FD88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40FD88u, 0x43AE24u, 0x43AE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43AE2Cu;
label_43ae2c:
    // 0x43ae2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43ae2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43ae30: 0x3e00008  jr          $ra
    ctx->pc = 0x43AE30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43AE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43AE30u;
        // 0x43ae34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43AE30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43AE38u;
}
