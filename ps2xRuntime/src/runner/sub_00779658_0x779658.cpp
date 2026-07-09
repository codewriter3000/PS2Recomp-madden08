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

// Function: sub_00779658
// Address: 0x779658 - 0x779688
void sub_00779658_0x779658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00779658_0x779658");
#endif

    ctx->pc = 0x779658u;

    // 0x779658: 0x52a00  sll         $a1, $a1, 8
    ctx->pc = 0x779658u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x77965c: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x77965cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x779660: 0x30a5ff00  andi        $a1, $a1, 0xFF00
    ctx->pc = 0x779660u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65280);
    // 0x779664: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x779664u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x779668: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x779668u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x77966c: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x77966cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x779670: 0xc33024  and         $a2, $a2, $v1
    ctx->pc = 0x779670u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x779674: 0x73e00  sll         $a3, $a3, 24
    ctx->pc = 0x779674u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
    // 0x779678: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x779678u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x77967c: 0x3e00008  jr          $ra
    ctx->pc = 0x77967Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x779680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77967Cu;
        // 0x779680: 0x471025  or          $v0, $v0, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77967Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x779684u;
    // 0x779684: 0x0  nop
    ctx->pc = 0x779684u;
    // NOP
}
