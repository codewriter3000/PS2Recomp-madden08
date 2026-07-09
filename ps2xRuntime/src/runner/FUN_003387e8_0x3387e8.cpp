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

// Function: FUN_003387e8
// Address: 0x3387e8 - 0x338808
void FUN_003387e8_0x3387e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003387e8_0x3387e8");
#endif

    switch (ctx->pc) {
        case 0x3387fcu: goto label_3387fc;
        default: break;
    }

    ctx->pc = 0x3387e8u;

    // 0x3387e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3387e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3387ec: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x3387ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3387f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3387f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3387f4: 0xc0ce44e  jal         func_339138
    ctx->pc = 0x3387F4u;
    SET_GPR_U32(ctx, 31, 0x3387FCu);
    ctx->pc = 0x3387F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3387F4u;
    // 0x3387f8: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x339138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x339138u, 0x3387F4u, 0x3387FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3387FCu;
label_3387fc:
    // 0x3387fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3387fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x338800: 0x3e00008  jr          $ra
    ctx->pc = 0x338800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x338804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338800u;
        // 0x338804: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x338800u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x338808u;
}
