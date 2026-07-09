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

// Function: FUN_006e95d8
// Address: 0x6e95d8 - 0x6e9600
void FUN_006e95d8_0x6e95d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006e95d8_0x6e95d8");
#endif

    switch (ctx->pc) {
        case 0x6e95ecu: goto label_6e95ec;
        default: break;
    }

    ctx->pc = 0x6e95d8u;

    // 0x6e95d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6e95d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6e95dc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6e95dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6e95e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e95e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e95e4: 0xc1b9a3e  jal         func_6E68F8
    ctx->pc = 0x6E95E4u;
    SET_GPR_U32(ctx, 31, 0x6E95ECu);
    ctx->pc = 0x6E95E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E95E4u;
    // 0x6e95e8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E68F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E68F8u, 0x6E95E4u, 0x6E95ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E95ECu;
label_6e95ec:
    // 0x6e95ec: 0xaf90c644  sw          $s0, -0x39BC($gp)
    ctx->pc = 0x6e95ecu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952516), GPR_U32(ctx, 16));
    // 0x6e95f0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6e95f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e95f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e95f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e95f8: 0x3e00008  jr          $ra
    ctx->pc = 0x6E95F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E95FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E95F8u;
        // 0x6e95fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E95F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E9600u;
}
