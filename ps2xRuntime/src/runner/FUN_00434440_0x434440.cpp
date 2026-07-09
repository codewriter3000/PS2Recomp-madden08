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

// Function: FUN_00434440
// Address: 0x434440 - 0x434468
void FUN_00434440_0x434440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00434440_0x434440");
#endif

    switch (ctx->pc) {
        case 0x434450u: goto label_434450;
        case 0x43445cu: goto label_43445c;
        default: break;
    }

    ctx->pc = 0x434440u;

    // 0x434440: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x434440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x434444: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x434444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x434448: 0xc10ced6  jal         func_433B58
    ctx->pc = 0x434448u;
    SET_GPR_U32(ctx, 31, 0x434450u);
    ctx->pc = 0x433B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x433B58u, 0x434448u, 0x434450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434450u;
label_434450:
    // 0x434450: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x434450u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x434454: 0xc10cbda  jal         func_432F68
    ctx->pc = 0x434454u;
    SET_GPR_U32(ctx, 31, 0x43445Cu);
    ctx->pc = 0x434458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434454u;
    // 0x434458: 0x24848020  addiu       $a0, $a0, -0x7FE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294934560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x432F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x432F68u, 0x434454u, 0x43445Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43445Cu;
label_43445c:
    // 0x43445c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43445cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x434460: 0x3e00008  jr          $ra
    ctx->pc = 0x434460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x434464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x434460u;
        // 0x434464: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x434460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x434468u;
}
