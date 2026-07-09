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

// Function: sub_00573F98
// Address: 0x573f98 - 0x573fd0
void sub_00573F98_0x573f98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00573F98_0x573f98");
#endif

    switch (ctx->pc) {
        case 0x573fb4u: goto label_573fb4;
        case 0x573fbcu: goto label_573fbc;
        default: break;
    }

    ctx->pc = 0x573f98u;

    // 0x573f98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x573f98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x573f9c: 0x8f8292d4  lw          $v0, -0x6D2C($gp)
    ctx->pc = 0x573f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939348)));
    // 0x573fa0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x573FA0u;
    {
        const bool branch_taken_0x573fa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x573FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573FA0u;
        // 0x573fa4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x573fa0) {
            ctx->pc = 0x573FC0u;
            goto label_573fc0;
        }
    }
    ctx->pc = 0x573FA8u;
    // 0x573fa8: 0x24040bb4  addiu       $a0, $zero, 0xBB4
    ctx->pc = 0x573fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2996));
    // 0x573fac: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x573FACu;
    SET_GPR_U32(ctx, 31, 0x573FB4u);
    ctx->pc = 0x573FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x573FACu;
    // 0x573fb0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x573FACu, 0x573FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x573FB4u;
label_573fb4:
    // 0x573fb4: 0xc15ce72  jal         func_5739C8
    ctx->pc = 0x573FB4u;
    SET_GPR_U32(ctx, 31, 0x573FBCu);
    ctx->pc = 0x573FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x573FB4u;
    // 0x573fb8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5739C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5739C8u, 0x573FB4u, 0x573FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x573FBCu;
label_573fbc:
    // 0x573fbc: 0xaf8292d4  sw          $v0, -0x6D2C($gp)
    ctx->pc = 0x573fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939348), GPR_U32(ctx, 2));
label_573fc0:
    // 0x573fc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x573fc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x573fc4: 0x3e00008  jr          $ra
    ctx->pc = 0x573FC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x573FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573FC4u;
        // 0x573fc8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x573FC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x573FCCu;
    // 0x573fcc: 0x0  nop
    ctx->pc = 0x573fccu;
    // NOP
}
