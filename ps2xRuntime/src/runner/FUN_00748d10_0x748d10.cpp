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

// Function: FUN_00748d10
// Address: 0x748d10 - 0x748d30
void FUN_00748d10_0x748d10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00748d10_0x748d10");
#endif

    switch (ctx->pc) {
        case 0x748d24u: goto label_748d24;
        default: break;
    }

    ctx->pc = 0x748d10u;

    // 0x748d10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x748d10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x748d14: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x748d14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x748d18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x748d18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x748d1c: 0xc1d2326  jal         func_748C98
    ctx->pc = 0x748D1Cu;
    SET_GPR_U32(ctx, 31, 0x748D24u);
    ctx->pc = 0x748D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748D1Cu;
    // 0x748d20: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x748C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x748C98u, 0x748D1Cu, 0x748D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748D24u;
label_748d24:
    // 0x748d24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x748d24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x748d28: 0x3e00008  jr          $ra
    ctx->pc = 0x748D28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x748D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748D28u;
        // 0x748d2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748D28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x748D30u;
}
