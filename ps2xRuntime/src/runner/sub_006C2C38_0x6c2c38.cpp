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

// Function: sub_006C2C38
// Address: 0x6c2c38 - 0x6c2c78
void sub_006C2C38_0x6c2c38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C2C38_0x6c2c38");
#endif

    ctx->pc = 0x6c2c38u;

    // 0x6c2c38: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6c2c38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c2c3c: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6C2C3Cu;
    {
        const bool branch_taken_0x6c2c3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C2C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2C3Cu;
        // 0x6c2c40: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2c3c) {
            ctx->pc = 0x6C2C54u;
            goto label_6c2c54;
        }
    }
    ctx->pc = 0x6C2C44u;
    // 0x6c2c44: 0x50820008  beql        $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6C2C44u;
    {
        const bool branch_taken_0x6c2c44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x6c2c44) {
            ctx->pc = 0x6C2C48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6C2C44u;
            // 0x6c2c48: 0xaca00000  sw          $zero, 0x0($a1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6C2C68u;
            goto label_6c2c68;
        }
    }
    ctx->pc = 0x6C2C4Cu;
    // 0x6c2c4c: 0x3e00008  jr          $ra
    ctx->pc = 0x6C2C4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C2C4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C2C54u;
label_6c2c54:
    // 0x6c2c54: 0x24020041  addiu       $v0, $zero, 0x41
    ctx->pc = 0x6c2c54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x6c2c58: 0x24030060  addiu       $v1, $zero, 0x60
    ctx->pc = 0x6c2c58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x6c2c5c: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x6c2c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x6c2c60: 0x3e00008  jr          $ra
    ctx->pc = 0x6C2C60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C2C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2C60u;
        // 0x6c2c64: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C2C60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C2C68u;
label_6c2c68:
    // 0x6c2c68: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x6c2c68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x6c2c6c: 0x3e00008  jr          $ra
    ctx->pc = 0x6C2C6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C2C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2C6Cu;
        // 0x6c2c70: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C2C6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C2C74u;
    // 0x6c2c74: 0x0  nop
    ctx->pc = 0x6c2c74u;
    // NOP
}
