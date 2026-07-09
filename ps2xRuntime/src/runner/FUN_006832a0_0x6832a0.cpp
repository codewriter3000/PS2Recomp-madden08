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

// Function: FUN_006832a0
// Address: 0x6832a0 - 0x6832d8
void FUN_006832a0_0x6832a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006832a0_0x6832a0");
#endif

    switch (ctx->pc) {
        case 0x6832bcu: goto label_6832bc;
        case 0x6832c4u: goto label_6832c4;
        case 0x6832ccu: goto label_6832cc;
        default: break;
    }

    ctx->pc = 0x6832a0u;

    // 0x6832a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6832a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6832a4: 0x8f82a688  lw          $v0, -0x5978($gp)
    ctx->pc = 0x6832a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944392)));
    // 0x6832a8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6832A8u;
    {
        const bool branch_taken_0x6832a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6832ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6832A8u;
        // 0x6832ac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6832a8) {
            ctx->pc = 0x6832CCu;
            goto label_6832cc;
        }
    }
    ctx->pc = 0x6832B0u;
    // 0x6832b0: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x6832b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x6832b4: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x6832B4u;
    SET_GPR_U32(ctx, 31, 0x6832BCu);
    ctx->pc = 0x6832B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6832B4u;
    // 0x6832b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x6832B4u, 0x6832BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6832BCu;
label_6832bc:
    // 0x6832bc: 0xc1a0b9a  jal         func_682E68
    ctx->pc = 0x6832BCu;
    SET_GPR_U32(ctx, 31, 0x6832C4u);
    ctx->pc = 0x6832C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6832BCu;
    // 0x6832c0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682E68u, 0x6832BCu, 0x6832C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6832C4u;
label_6832c4:
    // 0x6832c4: 0xc1a0b9c  jal         func_682E70
    ctx->pc = 0x6832C4u;
    SET_GPR_U32(ctx, 31, 0x6832CCu);
    ctx->pc = 0x6832C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6832C4u;
    // 0x6832c8: 0xaf82a688  sw          $v0, -0x5978($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944392), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682E70u, 0x6832C4u, 0x6832CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6832CCu;
label_6832cc:
    // 0x6832cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6832ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6832d0: 0x3e00008  jr          $ra
    ctx->pc = 0x6832D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6832D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6832D0u;
        // 0x6832d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6832D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6832D8u;
}
