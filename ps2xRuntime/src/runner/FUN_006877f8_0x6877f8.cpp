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

// Function: FUN_006877f8
// Address: 0x6877f8 - 0x687830
void FUN_006877f8_0x6877f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006877f8_0x6877f8");
#endif

    switch (ctx->pc) {
        case 0x687814u: goto label_687814;
        case 0x687820u: goto label_687820;
        default: break;
    }

    ctx->pc = 0x6877f8u;

    // 0x6877f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6877f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6877fc: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x6877fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x687800: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x687800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x687804: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x687804u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x687808: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x687808u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68780c: 0xc1a1dec  jal         func_6877B0
    ctx->pc = 0x68780Cu;
    SET_GPR_U32(ctx, 31, 0x687814u);
    ctx->pc = 0x687810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68780Cu;
    // 0x687810: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6877B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6877B0u, 0x68780Cu, 0x687814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x687814u;
label_687814:
    // 0x687814: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x687814u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687818: 0xc1bd404  jal         func_6F5010
    ctx->pc = 0x687818u;
    SET_GPR_U32(ctx, 31, 0x687820u);
    ctx->pc = 0x68781Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x687818u;
    // 0x68781c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F5010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5010u, 0x687818u, 0x687820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x687820u;
label_687820:
    // 0x687820: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x687820u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x687824: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x687824u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x687828: 0x3e00008  jr          $ra
    ctx->pc = 0x687828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68782Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687828u;
        // 0x68782c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x687828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x687830u;
}
