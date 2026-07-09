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

// Function: FUN_006dd278
// Address: 0x6dd278 - 0x6dd2a8
void FUN_006dd278_0x6dd278(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006dd278_0x6dd278");
#endif

    switch (ctx->pc) {
        case 0x6dd298u: goto label_6dd298;
        default: break;
    }

    ctx->pc = 0x6dd278u;

    // 0x6dd278: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6dd278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6dd27c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6dd27cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6dd280: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6dd280u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6dd284: 0x24a5b720  addiu       $a1, $a1, -0x48E0
    ctx->pc = 0x6dd284u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948640));
    // 0x6dd288: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x6dd288u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x6dd28c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6dd28cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd290: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6DD290u;
    SET_GPR_U32(ctx, 31, 0x6DD298u);
    ctx->pc = 0x6DD294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DD290u;
    // 0x6dd294: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6DD290u, 0x6DD298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DD298u;
label_6dd298:
    // 0x6dd298: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x6dd298u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6dd29c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6dd29cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6dd2a0: 0x3e00008  jr          $ra
    ctx->pc = 0x6DD2A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DD2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD2A0u;
        // 0x6dd2a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DD2A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DD2A8u;
}
