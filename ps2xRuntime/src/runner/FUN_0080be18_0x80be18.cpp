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

// Function: FUN_0080be18
// Address: 0x80be18 - 0x80be88
void FUN_0080be18_0x80be18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0080be18_0x80be18");
#endif

    switch (ctx->pc) {
        case 0x80be30u: goto label_80be30;
        default: break;
    }

    ctx->pc = 0x80be18u;

    // 0x80be18: 0x8f842060  lw          $a0, 0x2060($gp)
    ctx->pc = 0x80be18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8288)));
    // 0x80be1c: 0x10800018  beqz        $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x80BE1Cu;
    {
        const bool branch_taken_0x80be1c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x80BE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BE1Cu;
        // 0x80be20: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80be1c) {
            ctx->pc = 0x80BE80u;
            goto label_80be80;
        }
    }
    ctx->pc = 0x80BE24u;
    // 0x80be24: 0x2405fffb  addiu       $a1, $zero, -0x5
    ctx->pc = 0x80be24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x80be28: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x80be28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x80be2c: 0x0  nop
    ctx->pc = 0x80be2cu;
    // NOP
label_80be30:
    // 0x80be30: 0x2c620003  sltiu       $v0, $v1, 0x3
    ctx->pc = 0x80be30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x80be34: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x80BE34u;
    {
        const bool branch_taken_0x80be34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x80be34) {
            ctx->pc = 0x80BE4Cu;
            goto label_80be4c;
        }
    }
    ctx->pc = 0x80BE3Cu;
    // 0x80be3c: 0x5066000c  beql        $v1, $a2, . + 4 + (0xC << 2)
    ctx->pc = 0x80BE3Cu;
    {
        const bool branch_taken_0x80be3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x80be3c) {
            ctx->pc = 0x80BE40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80BE3Cu;
            // 0x80be40: 0x8c820010  lw          $v0, 0x10($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80BE70u;
            goto label_80be70;
        }
    }
    ctx->pc = 0x80BE44u;
    // 0x80be44: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x80BE44u;
    {
        const bool branch_taken_0x80be44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80BE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BE44u;
        // 0x80be48: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80be44) {
            ctx->pc = 0x80BE78u;
            goto label_80be78;
        }
    }
    ctx->pc = 0x80BE4Cu;
label_80be4c:
    // 0x80be4c: 0x54600006  bnel        $v1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x80BE4Cu;
    {
        const bool branch_taken_0x80be4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x80be4c) {
            ctx->pc = 0x80BE50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80BE4Cu;
            // 0x80be50: 0x8c820010  lw          $v0, 0x10($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80BE68u;
            goto label_80be68;
        }
    }
    ctx->pc = 0x80BE54u;
    // 0x80be54: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x80be54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x80be58: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x80be58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x80be5c: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x80be5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x80be60: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x80BE60u;
    {
        const bool branch_taken_0x80be60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80BE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BE60u;
        // 0x80be64: 0xac620028  sw          $v0, 0x28($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80be60) {
            ctx->pc = 0x80BE74u;
            goto label_80be74;
        }
    }
    ctx->pc = 0x80BE68u;
label_80be68:
    // 0x80be68: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x80BE68u;
    {
        const bool branch_taken_0x80be68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80BE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BE68u;
        // 0x80be6c: 0xa0400032  sb          $zero, 0x32($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 50), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80be68) {
            ctx->pc = 0x80BE74u;
            goto label_80be74;
        }
    }
    ctx->pc = 0x80BE70u;
label_80be70:
    // 0x80be70: 0xa0400040  sb          $zero, 0x40($v0)
    ctx->pc = 0x80be70u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 64), (uint8_t)GPR_U32(ctx, 0));
label_80be74:
    // 0x80be74: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x80be74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_80be78:
    // 0x80be78: 0x5480ffed  bnel        $a0, $zero, . + 4 + (-0x13 << 2)
    ctx->pc = 0x80BE78u;
    {
        const bool branch_taken_0x80be78 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x80be78) {
            ctx->pc = 0x80BE7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80BE78u;
            // 0x80be7c: 0x8c830018  lw          $v1, 0x18($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80BE30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80be30;
        }
    }
    ctx->pc = 0x80BE80u;
label_80be80:
    // 0x80be80: 0x3e00008  jr          $ra
    ctx->pc = 0x80BE80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80BE80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x80BE88u;
}
