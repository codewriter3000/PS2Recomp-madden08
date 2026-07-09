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

// Function: sub_006D8AA8
// Address: 0x6d8aa8 - 0x6d8ad8
void sub_006D8AA8_0x6d8aa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D8AA8_0x6d8aa8");
#endif

    switch (ctx->pc) {
        case 0x6d8ac0u: goto label_6d8ac0;
        default: break;
    }

    ctx->pc = 0x6d8aa8u;

    // 0x6d8aa8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6d8aa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6d8aac: 0x9382c192  lbu         $v0, -0x3E6E($gp)
    ctx->pc = 0x6d8aacu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951314)));
    // 0x6d8ab0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6D8AB0u;
    {
        const bool branch_taken_0x6d8ab0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D8AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D8AB0u;
        // 0x6d8ab4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d8ab0) {
            ctx->pc = 0x6D8AC8u;
            goto label_6d8ac8;
        }
    }
    ctx->pc = 0x6D8AB8u;
    // 0x6d8ab8: 0xc1b3b94  jal         func_6CEE50
    ctx->pc = 0x6D8AB8u;
    SET_GPR_U32(ctx, 31, 0x6D8AC0u);
    ctx->pc = 0x6D8ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8AB8u;
    // 0x6d8abc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CEE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CEE50u, 0x6D8AB8u, 0x6D8AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8AC0u;
label_6d8ac0:
    // 0x6d8ac0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6d8ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6d8ac4: 0xa382c192  sb          $v0, -0x3E6E($gp)
    ctx->pc = 0x6d8ac4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294951314), (uint8_t)GPR_U32(ctx, 2));
label_6d8ac8:
    // 0x6d8ac8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d8ac8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d8acc: 0x3e00008  jr          $ra
    ctx->pc = 0x6D8ACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D8AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D8ACCu;
        // 0x6d8ad0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D8ACCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D8AD4u;
    // 0x6d8ad4: 0x0  nop
    ctx->pc = 0x6d8ad4u;
    // NOP
}
