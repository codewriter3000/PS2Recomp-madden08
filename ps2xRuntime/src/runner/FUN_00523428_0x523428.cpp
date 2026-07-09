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

// Function: FUN_00523428
// Address: 0x523428 - 0x523448
void FUN_00523428_0x523428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00523428_0x523428");
#endif

    switch (ctx->pc) {
        case 0x52343cu: goto label_52343c;
        default: break;
    }

    ctx->pc = 0x523428u;

    // 0x523428: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x523428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x52342c: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x52342cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x523430: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x523430u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x523434: 0xc148ac4  jal         func_522B10
    ctx->pc = 0x523434u;
    SET_GPR_U32(ctx, 31, 0x52343Cu);
    ctx->pc = 0x523438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x523434u;
    // 0x523438: 0x2484bd20  addiu       $a0, $a0, -0x42E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522B10u, 0x523434u, 0x52343Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52343Cu;
label_52343c:
    // 0x52343c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x52343cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x523440: 0x3e00008  jr          $ra
    ctx->pc = 0x523440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x523444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x523440u;
        // 0x523444: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x523440u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x523448u;
}
