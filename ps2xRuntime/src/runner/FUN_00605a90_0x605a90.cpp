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

// Function: FUN_00605a90
// Address: 0x605a90 - 0x605ac8
void FUN_00605a90_0x605a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00605a90_0x605a90");
#endif

    switch (ctx->pc) {
        case 0x605abcu: goto label_605abc;
        default: break;
    }

    ctx->pc = 0x605a90u;

    // 0x605a90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x605a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x605a94: 0x24820400  addiu       $v0, $a0, 0x400
    ctx->pc = 0x605a94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1024));
    // 0x605a98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x605a98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x605a9c: 0x24850404  addiu       $a1, $a0, 0x404
    ctx->pc = 0x605a9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 1028));
    // 0x605aa0: 0xac800400  sw          $zero, 0x400($a0)
    ctx->pc = 0x605aa0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 1024), GPR_U32(ctx, 0));
    // 0x605aa4: 0xa0400052  sb          $zero, 0x52($v0)
    ctx->pc = 0x605aa4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 82), (uint8_t)GPR_U32(ctx, 0));
    // 0x605aa8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x605aa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x605aac: 0xa4400056  sh          $zero, 0x56($v0)
    ctx->pc = 0x605aacu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 86), (uint16_t)GPR_U32(ctx, 0));
    // 0x605ab0: 0xa0400058  sb          $zero, 0x58($v0)
    ctx->pc = 0x605ab0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 88), (uint8_t)GPR_U32(ctx, 0));
    // 0x605ab4: 0xc14df54  jal         func_537D50
    ctx->pc = 0x605AB4u;
    SET_GPR_U32(ctx, 31, 0x605ABCu);
    ctx->pc = 0x605AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x605AB4u;
    // 0x605ab8: 0xa0400059  sb          $zero, 0x59($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 89), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x605AB4u, 0x605ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605ABCu;
label_605abc:
    // 0x605abc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x605abcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x605ac0: 0x3e00008  jr          $ra
    ctx->pc = 0x605AC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x605AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605AC0u;
        // 0x605ac4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x605AC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x605AC8u;
}
