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

// Function: FUN_0048cbf0
// Address: 0x48cbf0 - 0x48cc40
void FUN_0048cbf0_0x48cbf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048cbf0_0x48cbf0");
#endif

    ctx->pc = 0x48cbf0u;

    // 0x48cbf0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x48cbf0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48cbf4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48cbf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48cbf8: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x48CBF8u;
    {
        const bool branch_taken_0x48cbf8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x48cbf8) {
            ctx->pc = 0x48CC18u;
            goto label_48cc18;
        }
    }
    ctx->pc = 0x48CC00u;
    // 0x48cc00: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x48CC00u;
    {
        const bool branch_taken_0x48cc00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x48CC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48CC00u;
        // 0x48cc04: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48cc00) {
            ctx->pc = 0x48CC10u;
            goto label_48cc10;
        }
    }
    ctx->pc = 0x48CC08u;
    // 0x48cc08: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x48CC08u;
    {
        const bool branch_taken_0x48cc08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x48cc08) {
            ctx->pc = 0x48CC2Cu;
            goto label_48cc2c;
        }
    }
    ctx->pc = 0x48CC10u;
label_48cc10:
    // 0x48cc10: 0x3e00008  jr          $ra
    ctx->pc = 0x48CC10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48CC10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48CC18u;
label_48cc18:
    // 0x48cc18: 0x3c01bdcc  lui         $at, 0xBDCC
    ctx->pc = 0x48cc18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48588 << 16));
    // 0x48cc1c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x48cc1cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x48cc20: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x48cc20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48cc24: 0x3e00008  jr          $ra
    ctx->pc = 0x48CC24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48CC24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48CC2Cu;
label_48cc2c:
    // 0x48cc2c: 0x3c01be19  lui         $at, 0xBE19
    ctx->pc = 0x48cc2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48665 << 16));
    // 0x48cc30: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x48cc30u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x48cc34: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x48cc34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48cc38: 0x3e00008  jr          $ra
    ctx->pc = 0x48CC38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48CC38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48CC40u;
}
