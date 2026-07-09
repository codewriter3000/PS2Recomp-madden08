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

// Function: FUN_0028c850
// Address: 0x28c850 - 0x28c878
void FUN_0028c850_0x28c850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0028c850_0x28c850");
#endif

    switch (ctx->pc) {
        case 0x28c864u: goto label_28c864;
        default: break;
    }

    ctx->pc = 0x28c850u;

    // 0x28c850: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x28c850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x28c854: 0x8f84f810  lw          $a0, -0x7F0($gp)
    ctx->pc = 0x28c854u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965264)));
    // 0x28c858: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x28c858u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x28c85c: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x28C85Cu;
    SET_GPR_U32(ctx, 31, 0x28C864u);
    ctx->pc = 0x28C860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28C85Cu;
    // 0x28c860: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x28C85Cu, 0x28C864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28C864u;
label_28c864:
    // 0x28c864: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x28c864u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28c868: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x28c868u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28c86c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x28c86cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x28c870: 0x3e00008  jr          $ra
    ctx->pc = 0x28C870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28C874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C870u;
        // 0x28c874: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28C870u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28C878u;
}
