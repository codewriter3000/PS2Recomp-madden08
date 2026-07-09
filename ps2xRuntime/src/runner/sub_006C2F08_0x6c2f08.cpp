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

// Function: sub_006C2F08
// Address: 0x6c2f08 - 0x6c2f38
void sub_006C2F08_0x6c2f08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C2F08_0x6c2f08");
#endif

    ctx->pc = 0x6c2f08u;

    // 0x6c2f08: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x6c2f08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6c2f0c: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6C2F0Cu;
    {
        const bool branch_taken_0x6c2f0c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x6C2F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2F0Cu;
        // 0x6c2f10: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2f0c) {
            ctx->pc = 0x6C2F24u;
            goto label_6c2f24;
        }
    }
    ctx->pc = 0x6C2F14u;
    // 0x6c2f14: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x6c2f14u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x6c2f18: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x6c2f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x6c2f1c: 0x3e00008  jr          $ra
    ctx->pc = 0x6C2F1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C2F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2F1Cu;
        // 0x6c2f20: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C2F1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C2F24u;
label_6c2f24:
    // 0x6c2f24: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x6c2f24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x6c2f28: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x6c2f28u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x6c2f2c: 0x3e00008  jr          $ra
    ctx->pc = 0x6C2F2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C2F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2F2Cu;
        // 0x6c2f30: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C2F2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C2F34u;
    // 0x6c2f34: 0x0  nop
    ctx->pc = 0x6c2f34u;
    // NOP
}
