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

// Function: FUN_0060dff8
// Address: 0x60dff8 - 0x60e020
void FUN_0060dff8_0x60dff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0060dff8_0x60dff8");
#endif

    switch (ctx->pc) {
        case 0x60e00cu: goto label_60e00c;
        default: break;
    }

    ctx->pc = 0x60dff8u;

    // 0x60dff8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x60dff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x60dffc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x60dffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x60e000: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x60e000u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x60e004: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x60E004u;
    SET_GPR_U32(ctx, 31, 0x60E00Cu);
    ctx->pc = 0x60E008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60E004u;
    // 0x60e008: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x60E004u, 0x60E00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60E00Cu;
label_60e00c:
    // 0x60e00c: 0xac500014  sw          $s0, 0x14($v0)
    ctx->pc = 0x60e00cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 16));
    // 0x60e010: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x60e010u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x60e014: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x60e014u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x60e018: 0x3e00008  jr          $ra
    ctx->pc = 0x60E018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60E01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60E018u;
        // 0x60e01c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60E018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60E020u;
}
