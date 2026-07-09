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

// Function: FUN_005588f0
// Address: 0x5588f0 - 0x558928
void FUN_005588f0_0x5588f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005588f0_0x5588f0");
#endif

    switch (ctx->pc) {
        case 0x558900u: goto label_558900;
        case 0x558908u: goto label_558908;
        default: break;
    }

    ctx->pc = 0x5588f0u;

    // 0x5588f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5588f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5588f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5588f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5588f8: 0xc1a8e12  jal         func_6A3848
    ctx->pc = 0x5588F8u;
    SET_GPR_U32(ctx, 31, 0x558900u);
    ctx->pc = 0x6A3848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A3848u, 0x5588F8u, 0x558900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558900u;
label_558900:
    // 0x558900: 0xc151478  jal         func_5451E0
    ctx->pc = 0x558900u;
    SET_GPR_U32(ctx, 31, 0x558908u);
    ctx->pc = 0x558904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558900u;
    // 0x558904: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451E0u, 0x558900u, 0x558908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558908u;
label_558908:
    // 0x558908: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x558908u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x55890c: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x55890cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x558910: 0x9062cdd8  lbu         $v0, -0x3228($v1)
    ctx->pc = 0x558910u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x91CDD8u));
    // 0x558914: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x558914u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x558918: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x558918u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x55891c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x55891cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x558920: 0x3e00008  jr          $ra
    ctx->pc = 0x558920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x558924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558920u;
        // 0x558924: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x558920u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x558928u;
}
