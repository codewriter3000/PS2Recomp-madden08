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

// Function: FUN_006e9430
// Address: 0x6e9430 - 0x6e9458
void FUN_006e9430_0x6e9430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006e9430_0x6e9430");
#endif

    switch (ctx->pc) {
        case 0x6e944cu: goto label_6e944c;
        default: break;
    }

    ctx->pc = 0x6e9430u;

    // 0x6e9430: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x6e9430u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e9434: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6e9434u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6e9438: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x6e9438u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e943c: 0x8f84c5f4  lw          $a0, -0x3A0C($gp)
    ctx->pc = 0x6e943cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952436)));
    // 0x6e9440: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e9440u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e9444: 0xc1b6e6a  jal         func_6DB9A8
    ctx->pc = 0x6E9444u;
    SET_GPR_U32(ctx, 31, 0x6E944Cu);
    ctx->pc = 0x6E9448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E9444u;
    // 0x6e9448: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DB9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB9A8u, 0x6E9444u, 0x6E944Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E944Cu;
label_6e944c:
    // 0x6e944c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e944cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e9450: 0x3e00008  jr          $ra
    ctx->pc = 0x6E9450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E9454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9450u;
        // 0x6e9454: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E9450u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E9458u;
}
