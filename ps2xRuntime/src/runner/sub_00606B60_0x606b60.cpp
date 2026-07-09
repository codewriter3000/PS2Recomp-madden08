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

// Function: sub_00606B60
// Address: 0x606b60 - 0x606ba0
void sub_00606B60_0x606b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00606B60_0x606b60");
#endif

    ctx->pc = 0x606b60u;

    // 0x606b60: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x606b60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x606b64: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x606b64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x606b68: 0x4810006  bgez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x606B68u;
    {
        const bool branch_taken_0x606b68 = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x606B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606B68u;
        // 0x606b6c: 0x822824  and         $a1, $a0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x606b68) {
            ctx->pc = 0x606B84u;
            goto label_606b84;
        }
    }
    ctx->pc = 0x606B70u;
    // 0x606b70: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x606b70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x606b74: 0x8f839b90  lw          $v1, -0x6470($gp)
    ctx->pc = 0x606b74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941584)));
    // 0x606b78: 0xa21018  mult        $v0, $a1, $v0
    ctx->pc = 0x606b78u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x606b7c: 0x3e00008  jr          $ra
    ctx->pc = 0x606B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x606B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606B7Cu;
        // 0x606b80: 0x621021  addu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x606B7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x606B84u;
label_606b84:
    // 0x606b84: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x606b84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x606b88: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x606b88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x606b8c: 0x24420358  addiu       $v0, $v0, 0x358
    ctx->pc = 0x606b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 856));
    // 0x606b90: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x606b90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x606b94: 0x3e00008  jr          $ra
    ctx->pc = 0x606B94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x606B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606B94u;
        // 0x606b98: 0x8c420008  lw          $v0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x606B94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x606B9Cu;
    // 0x606b9c: 0x0  nop
    ctx->pc = 0x606b9cu;
    // NOP
}
