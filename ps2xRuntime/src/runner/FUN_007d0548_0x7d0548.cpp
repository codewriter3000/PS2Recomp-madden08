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

// Function: FUN_007d0548
// Address: 0x7d0548 - 0x7d0570
void FUN_007d0548_0x7d0548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007d0548_0x7d0548");
#endif

    switch (ctx->pc) {
        case 0x7d0564u: goto label_7d0564;
        default: break;
    }

    ctx->pc = 0x7d0548u;

    // 0x7d0548: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x7d0548u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d054c: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7d054cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7d0550: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7d0550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7d0554: 0x8c448c98  lw          $a0, -0x7368($v0)
    ctx->pc = 0x7d0554u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x958C98u));
    // 0x7d0558: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7d0558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7d055c: 0xc1f0b0e  jal         func_7C2C38
    ctx->pc = 0x7D055Cu;
    SET_GPR_U32(ctx, 31, 0x7D0564u);
    ctx->pc = 0x7C2C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2C38u, 0x7D055Cu, 0x7D0564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D0564u;
label_7d0564:
    // 0x7d0564: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d0564u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d0568: 0x3e00008  jr          $ra
    ctx->pc = 0x7D0568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D056Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D0568u;
        // 0x7d056c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D0568u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D0570u;
}
