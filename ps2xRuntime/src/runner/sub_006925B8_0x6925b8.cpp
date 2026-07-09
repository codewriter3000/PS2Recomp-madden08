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

// Function: sub_006925B8
// Address: 0x6925b8 - 0x6925e8
void sub_006925B8_0x6925b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006925B8_0x6925b8");
#endif

    switch (ctx->pc) {
        case 0x6925d0u: goto label_6925d0;
        case 0x6925d8u: goto label_6925d8;
        default: break;
    }

    ctx->pc = 0x6925b8u;

    // 0x6925b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6925b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6925bc: 0x8f82b040  lw          $v0, -0x4FC0($gp)
    ctx->pc = 0x6925bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294946880)));
    // 0x6925c0: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6925C0u;
    {
        const bool branch_taken_0x6925c0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x6925C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6925C0u;
        // 0x6925c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6925c0) {
            ctx->pc = 0x6925D8u;
            goto label_6925d8;
        }
    }
    ctx->pc = 0x6925C8u;
    // 0x6925c8: 0xc1a48b8  jal         func_6922E0
    ctx->pc = 0x6925C8u;
    SET_GPR_U32(ctx, 31, 0x6925D0u);
    ctx->pc = 0x6922E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6922E0u, 0x6925C8u, 0x6925D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6925D0u;
label_6925d0:
    // 0x6925d0: 0xc1bd5f0  jal         func_6F57C0
    ctx->pc = 0x6925D0u;
    SET_GPR_U32(ctx, 31, 0x6925D8u);
    ctx->pc = 0x6925D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6925D0u;
    // 0x6925d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F57C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F57C0u, 0x6925D0u, 0x6925D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6925D8u;
label_6925d8:
    // 0x6925d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6925d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6925dc: 0x3e00008  jr          $ra
    ctx->pc = 0x6925DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6925E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6925DCu;
        // 0x6925e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6925DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6925E4u;
    // 0x6925e4: 0x0  nop
    ctx->pc = 0x6925e4u;
    // NOP
}
