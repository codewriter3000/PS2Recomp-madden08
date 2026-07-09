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

// Function: FUN_00749028
// Address: 0x749028 - 0x749048
void FUN_00749028_0x749028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00749028_0x749028");
#endif

    switch (ctx->pc) {
        case 0x74903cu: goto label_74903c;
        default: break;
    }

    ctx->pc = 0x749028u;

    // 0x749028: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x749028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x74902c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x74902cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749030: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x749030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x749034: 0xc1d23e4  jal         func_748F90
    ctx->pc = 0x749034u;
    SET_GPR_U32(ctx, 31, 0x74903Cu);
    ctx->pc = 0x749038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x749034u;
    // 0x749038: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x748F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x748F90u, 0x749034u, 0x74903Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74903Cu;
label_74903c:
    // 0x74903c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x74903cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x749040: 0x3e00008  jr          $ra
    ctx->pc = 0x749040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x749044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749040u;
        // 0x749044: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x749040u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x749048u;
}
