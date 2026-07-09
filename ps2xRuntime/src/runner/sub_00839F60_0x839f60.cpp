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

// Function: sub_00839F60
// Address: 0x839f60 - 0x839f88
void sub_00839F60_0x839f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00839F60_0x839f60");
#endif

    ctx->pc = 0x839f60u;

    // 0x839f60: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x839f60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x839f64: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x839f64u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x839f68: 0x8c6203d0  lw          $v0, 0x3D0($v1)
    ctx->pc = 0x839f68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 976)));
    // 0x839f6c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x839f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x839f70: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x839f70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x839f74: 0x3e00008  jr          $ra
    ctx->pc = 0x839F74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x839F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839F74u;
        // 0x839f78: 0x8c620008  lw          $v0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x839F74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x839F7Cu;
    // 0x839f7c: 0x0  nop
    ctx->pc = 0x839f7cu;
    // NOP
    // 0x839f80: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x839f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x839f84: 0x0  nop
    ctx->pc = 0x839f84u;
    // NOP
}
