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

// Function: FUN_0028b760
// Address: 0x28b760 - 0x28b780
void FUN_0028b760_0x28b760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0028b760_0x28b760");
#endif

    switch (ctx->pc) {
        case 0x28b770u: goto label_28b770;
        default: break;
    }

    ctx->pc = 0x28b760u;

    // 0x28b760: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x28b760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x28b764: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x28b764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x28b768: 0xc0752ae  jal         func_1D4AB8
    ctx->pc = 0x28B768u;
    SET_GPR_U32(ctx, 31, 0x28B770u);
    ctx->pc = 0x28B76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B768u;
    // 0x28b76c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4AB8u, 0x28B768u, 0x28B770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B770u;
label_28b770:
    // 0x28b770: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x28b770u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28b774: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x28b774u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28b778: 0x3e00008  jr          $ra
    ctx->pc = 0x28B778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28B77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B778u;
        // 0x28b77c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28B778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28B780u;
}
