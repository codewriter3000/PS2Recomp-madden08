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

// Function: FUN_002276e8
// Address: 0x2276e8 - 0x227710
void FUN_002276e8_0x2276e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002276e8_0x2276e8");
#endif

    switch (ctx->pc) {
        case 0x227704u: goto label_227704;
        default: break;
    }

    ctx->pc = 0x2276e8u;

    // 0x2276e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2276e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2276ec: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x2276ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2276f0: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2276f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2276f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2276f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2276f8: 0x24a55368  addiu       $a1, $a1, 0x5368
    ctx->pc = 0x2276f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21352));
    // 0x2276fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2276FCu;
    SET_GPR_U32(ctx, 31, 0x227704u);
    ctx->pc = 0x227700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2276FCu;
    // 0x227700: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2276FCu, 0x227704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227704u;
label_227704:
    // 0x227704: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x227704u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x227708: 0x3e00008  jr          $ra
    ctx->pc = 0x227708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22770Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227708u;
        // 0x22770c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227708u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x227710u;
}
