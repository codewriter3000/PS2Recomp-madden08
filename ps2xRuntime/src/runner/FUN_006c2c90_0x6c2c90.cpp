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

// Function: FUN_006c2c90
// Address: 0x6c2c90 - 0x6c2d10
void FUN_006c2c90_0x6c2c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c2c90_0x6c2c90");
#endif

    ctx->pc = 0x6c2c90u;

    // 0x6c2c90: 0x2c820008  sltiu       $v0, $a0, 0x8
    ctx->pc = 0x6c2c90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x6c2c94: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x6C2C94u;
    {
        const bool branch_taken_0x6c2c94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C2C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2C94u;
        // 0x6c2c98: 0x41880  sll         $v1, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2c94) {
            ctx->pc = 0x6C2D04u;
            goto label_6c2d04;
        }
    }
    ctx->pc = 0x6C2C9Cu;
    // 0x6c2c9c: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6c2c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6c2ca0: 0x24426100  addiu       $v0, $v0, 0x6100
    ctx->pc = 0x6c2ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24832));
    // 0x6c2ca4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6c2ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6c2ca8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6c2ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6c2cac: 0x800008  jr          $a0
    ctx->pc = 0x6C2CACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6C2CB4u: goto label_6c2cb4;
            case 0x6C2CC8u: goto label_6c2cc8;
            case 0x6C2CE0u: goto label_6c2ce0;
            case 0x6C2CF0u: goto label_6c2cf0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C2CACu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6C2CB4u;
label_6c2cb4:
    // 0x6c2cb4: 0x240200cf  addiu       $v0, $zero, 0xCF
    ctx->pc = 0x6c2cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 207));
    // 0x6c2cb8: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x6c2cb8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x6c2cbc: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x6c2cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x6c2cc0: 0x3e00008  jr          $ra
    ctx->pc = 0x6C2CC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C2CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2CC0u;
        // 0x6c2cc4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C2CC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C2CC8u;
label_6c2cc8:
    // 0x6c2cc8: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x6c2cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x6c2ccc: 0x2403004f  addiu       $v1, $zero, 0x4F
    ctx->pc = 0x6c2cccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    // 0x6c2cd0: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x6c2cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x6c2cd4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x6c2cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x6c2cd8: 0x3e00008  jr          $ra
    ctx->pc = 0x6C2CD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C2CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2CD8u;
        // 0x6c2cdc: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C2CD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C2CE0u;
label_6c2ce0:
    // 0x6c2ce0: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x6c2ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x6c2ce4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x6c2ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6c2ce8: 0x3e00008  jr          $ra
    ctx->pc = 0x6C2CE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C2CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2CE8u;
        // 0x6c2cec: 0xacc00000  sw          $zero, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C2CE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C2CF0u;
label_6c2cf0:
    // 0x6c2cf0: 0x240200cf  addiu       $v0, $zero, 0xCF
    ctx->pc = 0x6c2cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 207));
    // 0x6c2cf4: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x6c2cf4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x6c2cf8: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x6c2cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x6c2cfc: 0x3e00008  jr          $ra
    ctx->pc = 0x6C2CFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C2D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2CFCu;
        // 0x6c2d00: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C2CFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C2D04u;
label_6c2d04:
    // 0x6c2d04: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6c2d04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6c2d08: 0x3e00008  jr          $ra
    ctx->pc = 0x6C2D08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C2D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2D08u;
        // 0x6c2d0c: 0x3442ffff  ori         $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C2D08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C2D10u;
}
