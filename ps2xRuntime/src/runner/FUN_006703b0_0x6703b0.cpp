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

// Function: FUN_006703b0
// Address: 0x6703b0 - 0x6703e0
void FUN_006703b0_0x6703b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006703b0_0x6703b0");
#endif

    switch (ctx->pc) {
        case 0x6703d4u: goto label_6703d4;
        default: break;
    }

    ctx->pc = 0x6703b0u;

    // 0x6703b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6703b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6703b4: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x6703b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x6703b8: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x6703b8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x6703bc: 0x3c044948  lui         $a0, 0x4948
    ctx->pc = 0x6703bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18760 << 16));
    // 0x6703c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6703c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6703c4: 0x24a5a558  addiu       $a1, $a1, -0x5AA8
    ctx->pc = 0x6703c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944088));
    // 0x6703c8: 0x24c6a548  addiu       $a2, $a2, -0x5AB8
    ctx->pc = 0x6703c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294944072));
    // 0x6703cc: 0xc1fe4ac  jal         func_7F92B0
    ctx->pc = 0x6703CCu;
    SET_GPR_U32(ctx, 31, 0x6703D4u);
    ctx->pc = 0x6703D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6703CCu;
    // 0x6703d0: 0x34845845  ori         $a0, $a0, 0x5845 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)22597);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F92B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F92B0u, 0x6703CCu, 0x6703D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6703D4u;
label_6703d4:
    // 0x6703d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6703d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6703d8: 0x3e00008  jr          $ra
    ctx->pc = 0x6703D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6703DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6703D8u;
        // 0x6703dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6703D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6703E0u;
}
