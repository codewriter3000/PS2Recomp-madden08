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

// Function: sub_00744F90
// Address: 0x744f90 - 0x744fd8
void sub_00744F90_0x744f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00744F90_0x744f90");
#endif

    ctx->pc = 0x744f90u;

    // 0x744f90: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x744f90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x744f94: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x744F94u;
    {
        const bool branch_taken_0x744f94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x744f94) {
            ctx->pc = 0x744FC4u;
            goto label_744fc4;
        }
    }
    ctx->pc = 0x744F9Cu;
    // 0x744f9c: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x744f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x744fa0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x744FA0u;
    {
        const bool branch_taken_0x744fa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x744fa0) {
            ctx->pc = 0x744FC4u;
            goto label_744fc4;
        }
    }
    ctx->pc = 0x744FA8u;
    // 0x744fa8: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x744fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x744fac: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x744FACu;
    {
        const bool branch_taken_0x744fac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x744fac) {
            ctx->pc = 0x744FC4u;
            goto label_744fc4;
        }
    }
    ctx->pc = 0x744FB4u;
    // 0x744fb4: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x744fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x744fb8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x744FB8u;
    {
        const bool branch_taken_0x744fb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x744FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744FB8u;
        // 0x744fbc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x744fb8) {
            ctx->pc = 0x744FC4u;
            goto label_744fc4;
        }
    }
    ctx->pc = 0x744FC0u;
    // 0x744fc0: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x744fc0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
label_744fc4:
    // 0x744fc4: 0x3e00008  jr          $ra
    ctx->pc = 0x744FC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x744FC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x744FCCu;
    // 0x744fcc: 0x0  nop
    ctx->pc = 0x744fccu;
    // NOP
    // 0x744fd0: 0x0  nop
    ctx->pc = 0x744fd0u;
    // NOP
    // 0x744fd4: 0x0  nop
    ctx->pc = 0x744fd4u;
    // NOP
}
