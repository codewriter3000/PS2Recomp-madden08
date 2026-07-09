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

// Function: FUN_0057c1a0
// Address: 0x57c1a0 - 0x57c1d8
void FUN_0057c1a0_0x57c1a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057c1a0_0x57c1a0");
#endif

    switch (ctx->pc) {
        case 0x57c1ccu: goto label_57c1cc;
        default: break;
    }

    ctx->pc = 0x57c1a0u;

    // 0x57c1a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x57c1a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x57c1a4: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x57c1a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c1a8: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x57c1a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    // 0x57c1ac: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x57c1acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x57c1b0: 0xafa70004  sw          $a3, 0x4($sp)
    ctx->pc = 0x57c1b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 7));
    // 0x57c1b4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x57c1b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c1b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x57c1b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x57c1bc: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x57c1bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c1c0: 0xafa80008  sw          $t0, 0x8($sp)
    ctx->pc = 0x57c1c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 8));
    // 0x57c1c4: 0xc1f35b4  jal         func_7CD6D0
    ctx->pc = 0x57C1C4u;
    SET_GPR_U32(ctx, 31, 0x57C1CCu);
    ctx->pc = 0x57C1C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57C1C4u;
    // 0x57c1c8: 0xafa2000c  sw          $v0, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD6D0u, 0x57C1C4u, 0x57C1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57C1CCu;
label_57c1cc:
    // 0x57c1cc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x57c1ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57c1d0: 0x3e00008  jr          $ra
    ctx->pc = 0x57C1D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57C1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57C1D0u;
        // 0x57c1d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57C1D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57C1D8u;
}
