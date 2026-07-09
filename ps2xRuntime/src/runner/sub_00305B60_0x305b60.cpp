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

// Function: sub_00305B60
// Address: 0x305b60 - 0x305b98
void sub_00305B60_0x305b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00305B60_0x305b60");
#endif

    ctx->pc = 0x305b60u;

    // 0x305b60: 0x8c82fff8  lw          $v0, -0x8($a0)
    ctx->pc = 0x305b60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967288)));
    // 0x305b64: 0x8c83fffc  lw          $v1, -0x4($a0)
    ctx->pc = 0x305b64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967292)));
    // 0x305b68: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x305B68u;
    {
        const bool branch_taken_0x305b68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x305B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305B68u;
        // 0x305b6c: 0x2445fff8  addiu       $a1, $v0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305b68) {
            ctx->pc = 0x305B74u;
            goto label_305b74;
        }
    }
    ctx->pc = 0x305B70u;
    // 0x305b70: 0xaca30004  sw          $v1, 0x4($a1)
    ctx->pc = 0x305b70u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 3));
label_305b74:
    // 0x305b74: 0x54600001  bnel        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x305B74u;
    {
        const bool branch_taken_0x305b74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x305b74) {
            ctx->pc = 0x305B78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x305B74u;
            // 0x305b78: 0xac62fff8  sw          $v0, -0x8($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 4294967288), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x305B7Cu;
            goto label_305b7c;
        }
    }
    ctx->pc = 0x305B7Cu;
label_305b7c:
    // 0x305b7c: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x305b7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
    // 0x305b80: 0x8ca21e48  lw          $v0, 0x1E48($a1)
    ctx->pc = 0x305b80u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x891E48u));
    // 0x305b84: 0x50440001  beql        $v0, $a0, . + 4 + (0x1 << 2)
    ctx->pc = 0x305B84u;
    {
        const bool branch_taken_0x305b84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x305b84) {
            ctx->pc = 0x305B88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x305B84u;
            // 0x305b88: 0xaca31e48  sw          $v1, 0x1E48($a1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 5), 7752), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x305B8Cu;
            goto label_305b8c;
        }
    }
    ctx->pc = 0x305B8Cu;
label_305b8c:
    // 0x305b8c: 0x3e00008  jr          $ra
    ctx->pc = 0x305B8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x305B8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x305B94u;
    // 0x305b94: 0x0  nop
    ctx->pc = 0x305b94u;
    // NOP
}
