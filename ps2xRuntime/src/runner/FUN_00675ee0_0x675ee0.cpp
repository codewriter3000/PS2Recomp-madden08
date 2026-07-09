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

// Function: FUN_00675ee0
// Address: 0x675ee0 - 0x675f0c
void FUN_00675ee0_0x675ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00675ee0_0x675ee0");
#endif

    switch (ctx->pc) {
        case 0x675ef0u: goto label_675ef0;
        case 0x675f00u: goto label_675f00;
        default: break;
    }

    ctx->pc = 0x675ee0u;

    // 0x675ee0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x675ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x675ee4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x675ee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x675ee8: 0xc19d796  jal         func_675E58
    ctx->pc = 0x675EE8u;
    SET_GPR_U32(ctx, 31, 0x675EF0u);
    ctx->pc = 0x675E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x675E58u, 0x675EE8u, 0x675EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675EF0u;
label_675ef0:
    // 0x675ef0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x675EF0u;
    {
        const bool branch_taken_0x675ef0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x675EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675EF0u;
        // 0x675ef4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675ef0) {
            ctx->pc = 0x675F04u;
            goto label_675f04;
        }
    }
    ctx->pc = 0x675EF8u;
    // 0x675ef8: 0xc19d7c6  jal         func_675F18
    ctx->pc = 0x675EF8u;
    SET_GPR_U32(ctx, 31, 0x675F00u);
    ctx->pc = 0x675F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x675F18u, 0x675EF8u, 0x675F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675F00u;
label_675f00:
    // 0x675f00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x675f00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_675f04:
    // 0x675f04: 0x3e00008  jr          $ra
    ctx->pc = 0x675F04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x675F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675F04u;
        // 0x675f08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675F04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675F0Cu;
}
