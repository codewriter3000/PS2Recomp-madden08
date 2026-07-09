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

// Function: FUN_002b2860
// Address: 0x2b2860 - 0x2b2898
void FUN_002b2860_0x2b2860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b2860_0x2b2860");
#endif

    switch (ctx->pc) {
        case 0x2b2870u: goto label_2b2870;
        case 0x2b2888u: goto label_2b2888;
        default: break;
    }

    ctx->pc = 0x2b2860u;

    // 0x2b2860: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2b2860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2b2864: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2b2864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2b2868: 0xc0ac9b8  jal         func_2B26E0
    ctx->pc = 0x2B2868u;
    SET_GPR_U32(ctx, 31, 0x2B2870u);
    ctx->pc = 0x2B26E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B26E0u, 0x2B2868u, 0x2B2870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2870u;
label_2b2870:
    // 0x2b2870: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b2870u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b2874: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2b2874u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2878: 0x24a51ba0  addiu       $a1, $a1, 0x1BA0
    ctx->pc = 0x2b2878u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7072));
    // 0x2b287c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b287cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2880: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B2880u;
    SET_GPR_U32(ctx, 31, 0x2B2888u);
    ctx->pc = 0x2B2884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2880u;
    // 0x2b2884: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B2880u, 0x2B2888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2888u;
label_2b2888:
    // 0x2b2888: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2b2888u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b288c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b288cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b2890: 0x3e00008  jr          $ra
    ctx->pc = 0x2B2890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B2894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2890u;
        // 0x2b2894: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B2890u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B2898u;
}
