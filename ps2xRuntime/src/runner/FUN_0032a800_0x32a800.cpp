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

// Function: FUN_0032a800
// Address: 0x32a800 - 0x32a828
void FUN_0032a800_0x32a800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032a800_0x32a800");
#endif

    switch (ctx->pc) {
        case 0x32a81cu: goto label_32a81c;
        default: break;
    }

    ctx->pc = 0x32a800u;

    // 0x32a800: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x32a800u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x32a804: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x32a804u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x32a808: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x32a808u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a80c: 0x8c473368  lw          $a3, 0x3368($v0)
    ctx->pc = 0x32a80cu;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x913368u));
    // 0x32a810: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x32a810u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x32a814: 0xc0cbe82  jal         func_32FA08
    ctx->pc = 0x32A814u;
    SET_GPR_U32(ctx, 31, 0x32A81Cu);
    ctx->pc = 0x32A818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A814u;
    // 0x32a818: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32FA08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32FA08u, 0x32A814u, 0x32A81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A81Cu;
label_32a81c:
    // 0x32a81c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x32a81cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32a820: 0x3e00008  jr          $ra
    ctx->pc = 0x32A820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32A824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A820u;
        // 0x32a824: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32A820u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32A828u;
}
