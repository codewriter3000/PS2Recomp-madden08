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

// Function: FUN_003a3f88
// Address: 0x3a3f88 - 0x3a3fb0
void FUN_003a3f88_0x3a3f88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a3f88_0x3a3f88");
#endif

    switch (ctx->pc) {
        case 0x3a3f9cu: goto label_3a3f9c;
        case 0x3a3fa4u: goto label_3a3fa4;
        default: break;
    }

    ctx->pc = 0x3a3f88u;

    // 0x3a3f88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a3f88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a3f8c: 0x8f824080  lw          $v0, 0x4080($gp)
    ctx->pc = 0x3a3f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16512)));
    // 0x3a3f90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a3f90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a3f94: 0xc0e4e02  jal         func_393808
    ctx->pc = 0x3A3F94u;
    SET_GPR_U32(ctx, 31, 0x3A3F9Cu);
    ctx->pc = 0x3A3F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3F94u;
    // 0x3a3f98: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x393808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x393808u, 0x3A3F94u, 0x3A3F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3F9Cu;
label_3a3f9c:
    // 0x3a3f9c: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3A3F9Cu;
    SET_GPR_U32(ctx, 31, 0x3A3FA4u);
    ctx->pc = 0x3A3FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3F9Cu;
    // 0x3a3fa0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A3F9Cu, 0x3A3FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3FA4u;
label_3a3fa4:
    // 0x3a3fa4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a3fa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a3fa8: 0x3e00008  jr          $ra
    ctx->pc = 0x3A3FA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A3FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3FA8u;
        // 0x3a3fac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A3FA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A3FB0u;
}
