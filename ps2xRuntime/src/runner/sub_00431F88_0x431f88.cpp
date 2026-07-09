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

// Function: sub_00431F88
// Address: 0x431f88 - 0x431fc0
void sub_00431F88_0x431f88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00431F88_0x431f88");
#endif

    switch (ctx->pc) {
        case 0x431fb0u: goto label_431fb0;
        default: break;
    }

    ctx->pc = 0x431f88u;

    // 0x431f88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x431f88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x431f8c: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x431f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x431f90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x431f90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x431f94: 0x24633e00  addiu       $v1, $v1, 0x3E00
    ctx->pc = 0x431f94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15872));
    // 0x431f98: 0x9062002c  lbu         $v0, 0x2C($v1)
    ctx->pc = 0x431f98u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x943E2Cu));
    // 0x431f9c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x431F9Cu;
    {
        const bool branch_taken_0x431f9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x431FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431F9Cu;
        // 0x431fa0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x431f9c) {
            ctx->pc = 0x431FB4u;
            goto label_431fb4;
        }
    }
    ctx->pc = 0x431FA4u;
    // 0x431fa4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x431fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x431fa8: 0xc1547f8  jal         func_551FE0
    ctx->pc = 0x431FA8u;
    SET_GPR_U32(ctx, 31, 0x431FB0u);
    ctx->pc = 0x431FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431FA8u;
    // 0x431fac: 0xa062002c  sb          $v0, 0x2C($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 44), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551FE0u, 0x431FA8u, 0x431FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431FB0u;
label_431fb0:
    // 0x431fb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x431fb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_431fb4:
    // 0x431fb4: 0x3e00008  jr          $ra
    ctx->pc = 0x431FB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x431FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431FB4u;
        // 0x431fb8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x431FB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x431FBCu;
    // 0x431fbc: 0x0  nop
    ctx->pc = 0x431fbcu;
    // NOP
}
