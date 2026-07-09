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

// Function: FUN_006b6f88
// Address: 0x6b6f88 - 0x6b6fb8
void FUN_006b6f88_0x6b6f88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b6f88_0x6b6f88");
#endif

    switch (ctx->pc) {
        case 0x6b6facu: goto label_6b6fac;
        default: break;
    }

    ctx->pc = 0x6b6f88u;

    // 0x6b6f88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6b6f88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6b6f8c: 0x8f83b908  lw          $v1, -0x46F8($gp)
    ctx->pc = 0x6b6f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b6f90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6b6f90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6b6f94: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x6b6f94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x6b6f98: 0x10440005  beq         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6B6F98u;
    {
        const bool branch_taken_0x6b6f98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x6B6F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B6F98u;
        // 0x6b6f9c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b6f98) {
            ctx->pc = 0x6B6FB0u;
            goto label_6b6fb0;
        }
    }
    ctx->pc = 0x6B6FA0u;
    // 0x6b6fa0: 0xac640010  sw          $a0, 0x10($v1)
    ctx->pc = 0x6b6fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 4));
    // 0x6b6fa4: 0xc1adec6  jal         func_6B7B18
    ctx->pc = 0x6B6FA4u;
    SET_GPR_U32(ctx, 31, 0x6B6FACu);
    ctx->pc = 0x6B6FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B6FA4u;
    // 0x6b6fa8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B7B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B7B18u, 0x6B6FA4u, 0x6B6FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B6FACu;
label_6b6fac:
    // 0x6b6fac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b6facu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6b6fb0:
    // 0x6b6fb0: 0x3e00008  jr          $ra
    ctx->pc = 0x6B6FB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B6FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B6FB0u;
        // 0x6b6fb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B6FB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B6FB8u;
}
