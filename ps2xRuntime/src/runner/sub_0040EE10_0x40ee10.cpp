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

// Function: sub_0040EE10
// Address: 0x40ee10 - 0x40ee30
void sub_0040EE10_0x40ee10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0040EE10_0x40ee10");
#endif

    switch (ctx->pc) {
        case 0x40ee20u: goto label_40ee20;
        default: break;
    }

    ctx->pc = 0x40ee10u;

    // 0x40ee10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x40ee10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x40ee14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x40ee14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x40ee18: 0xc1c5800  jal         func_716000
    ctx->pc = 0x40EE18u;
    SET_GPR_U32(ctx, 31, 0x40EE20u);
    ctx->pc = 0x40EE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40EE18u;
    // 0x40ee1c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716000u, 0x40EE18u, 0x40EE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40EE20u;
label_40ee20:
    // 0x40ee20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40ee20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40ee24: 0x3e00008  jr          $ra
    ctx->pc = 0x40EE24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40EE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40EE24u;
        // 0x40ee28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40EE24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40EE2Cu;
    // 0x40ee2c: 0x0  nop
    ctx->pc = 0x40ee2cu;
    // NOP
}
