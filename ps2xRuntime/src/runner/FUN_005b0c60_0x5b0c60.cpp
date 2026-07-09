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

// Function: FUN_005b0c60
// Address: 0x5b0c60 - 0x5b0cc0
void FUN_005b0c60_0x5b0c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b0c60_0x5b0c60");
#endif

    ctx->pc = 0x5b0c60u;

    // 0x5b0c60: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x5b0c60u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x5b0c64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5b0c64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b0c68: 0x10a2000b  beq         $a1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5B0C68u;
    {
        const bool branch_taken_0x5b0c68 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x5B0C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0C68u;
        // 0x5b0c6c: 0xc21804  sllv        $v1, $v0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 6) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b0c68) {
            ctx->pc = 0x5B0C98u;
            goto label_5b0c98;
        }
    }
    ctx->pc = 0x5B0C70u;
    // 0x5b0c70: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5B0C70u;
    {
        const bool branch_taken_0x5b0c70 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B0C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0C70u;
        // 0x5b0c74: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b0c70) {
            ctx->pc = 0x5B0C88u;
            goto label_5b0c88;
        }
    }
    ctx->pc = 0x5B0C78u;
    // 0x5b0c78: 0x50a2000b  beql        $a1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5B0C78u;
    {
        const bool branch_taken_0x5b0c78 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x5b0c78) {
            ctx->pc = 0x5B0C7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B0C78u;
            // 0x5b0c7c: 0x8c820064  lw          $v0, 0x64($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 100)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B0CA8u;
            goto label_5b0ca8;
        }
    }
    ctx->pc = 0x5B0C80u;
    // 0x5b0c80: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5B0C80u;
    {
        const bool branch_taken_0x5b0c80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B0C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0C80u;
        // 0x5b0c84: 0x8c820054  lw          $v0, 0x54($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b0c80) {
            ctx->pc = 0x5B0CB4u;
            goto label_5b0cb4;
        }
    }
    ctx->pc = 0x5B0C88u;
label_5b0c88:
    // 0x5b0c88: 0x8c820054  lw          $v0, 0x54($a0)
    ctx->pc = 0x5b0c88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
    // 0x5b0c8c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5b0c8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5b0c90: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5B0C90u;
    {
        const bool branch_taken_0x5b0c90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B0C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0C90u;
        // 0x5b0c94: 0xac820054  sw          $v0, 0x54($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b0c90) {
            ctx->pc = 0x5B0CB0u;
            goto label_5b0cb0;
        }
    }
    ctx->pc = 0x5B0C98u;
label_5b0c98:
    // 0x5b0c98: 0x8c82005c  lw          $v0, 0x5C($a0)
    ctx->pc = 0x5b0c98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 92)));
    // 0x5b0c9c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5b0c9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5b0ca0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5B0CA0u;
    {
        const bool branch_taken_0x5b0ca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B0CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0CA0u;
        // 0x5b0ca4: 0xac82005c  sw          $v0, 0x5C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 92), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b0ca0) {
            ctx->pc = 0x5B0CB0u;
            goto label_5b0cb0;
        }
    }
    ctx->pc = 0x5B0CA8u;
label_5b0ca8:
    // 0x5b0ca8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5b0ca8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5b0cac: 0xac820064  sw          $v0, 0x64($a0)
    ctx->pc = 0x5b0cacu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 100), GPR_U32(ctx, 2));
label_5b0cb0:
    // 0x5b0cb0: 0x8c820054  lw          $v0, 0x54($a0)
    ctx->pc = 0x5b0cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
label_5b0cb4:
    // 0x5b0cb4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5b0cb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5b0cb8: 0x3e00008  jr          $ra
    ctx->pc = 0x5B0CB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B0CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0CB8u;
        // 0x5b0cbc: 0xac820054  sw          $v0, 0x54($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B0CB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B0CC0u;
}
