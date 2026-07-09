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

// Function: FUN_00374f90
// Address: 0x374f90 - 0x374fc0
void FUN_00374f90_0x374f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00374f90_0x374f90");
#endif

    switch (ctx->pc) {
        case 0x374fb4u: goto label_374fb4;
        default: break;
    }

    ctx->pc = 0x374f90u;

    // 0x374f90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x374f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x374f94: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x374f94u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x374f98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x374f98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x374f9c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x374f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x374fa0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x374FA0u;
    {
        const bool branch_taken_0x374fa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x374FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374FA0u;
        // 0x374fa4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x374fa0) {
            ctx->pc = 0x374FB8u;
            goto label_374fb8;
        }
    }
    ctx->pc = 0x374FA8u;
    // 0x374fa8: 0xac600014  sw          $zero, 0x14($v1)
    ctx->pc = 0x374fa8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0));
    // 0x374fac: 0xc0dd3f0  jal         func_374FC0
    ctx->pc = 0x374FACu;
    SET_GPR_U32(ctx, 31, 0x374FB4u);
    ctx->pc = 0x374FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x374FACu;
    // 0x374fb0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x374FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x374FC0u, 0x374FACu, 0x374FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374FB4u;
label_374fb4:
    // 0x374fb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x374fb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_374fb8:
    // 0x374fb8: 0x3e00008  jr          $ra
    ctx->pc = 0x374FB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x374FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374FB8u;
        // 0x374fbc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x374FB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x374FC0u;
}
