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

// Function: sub_006C7D80
// Address: 0x6c7d80 - 0x6c7dc8
void sub_006C7D80_0x6c7d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C7D80_0x6c7d80");
#endif

    switch (ctx->pc) {
        case 0x6c7db8u: goto label_6c7db8;
        default: break;
    }

    ctx->pc = 0x6c7d80u;

    // 0x6c7d80: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6c7d80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6c7d84: 0xaf82bca8  sw          $v0, -0x4358($gp)
    ctx->pc = 0x6c7d84u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950056), GPR_U32(ctx, 2));
    // 0x6c7d88: 0xaf82bc98  sw          $v0, -0x4368($gp)
    ctx->pc = 0x6c7d88u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950040), GPR_U32(ctx, 2));
    // 0x6c7d8c: 0xaf82bc9c  sw          $v0, -0x4364($gp)
    ctx->pc = 0x6c7d8cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950044), GPR_U32(ctx, 2));
    // 0x6c7d90: 0xaf82bca0  sw          $v0, -0x4360($gp)
    ctx->pc = 0x6c7d90u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950048), GPR_U32(ctx, 2));
    // 0x6c7d94: 0x3e00008  jr          $ra
    ctx->pc = 0x6C7D94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C7D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7D94u;
        // 0x6c7d98: 0xaf82bca4  sw          $v0, -0x435C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294950052), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C7D94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C7D9Cu;
    // 0x6c7d9c: 0x0  nop
    ctx->pc = 0x6c7d9cu;
    // NOP
    // 0x6c7da0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6c7da0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6c7da4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x6c7da4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6c7da8: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6C7DA8u;
    {
        const bool branch_taken_0x6c7da8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x6C7DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7DA8u;
        // 0x6c7dac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7da8) {
            ctx->pc = 0x6C7DB8u;
            goto label_6c7db8;
        }
    }
    ctx->pc = 0x6C7DB0u;
    // 0x6c7db0: 0xc0743bc  jal         func_1D0EF0
    ctx->pc = 0x6C7DB0u;
    SET_GPR_U32(ctx, 31, 0x6C7DB8u);
    ctx->pc = 0x6C7DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C7DB0u;
    // 0x6c7db4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0EF0u, 0x6C7DB0u, 0x6C7DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C7DB8u;
label_6c7db8:
    // 0x6c7db8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c7db8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c7dbc: 0x3e00008  jr          $ra
    ctx->pc = 0x6C7DBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C7DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7DBCu;
        // 0x6c7dc0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C7DBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C7DC4u;
    // 0x6c7dc4: 0x0  nop
    ctx->pc = 0x6c7dc4u;
    // NOP
}
