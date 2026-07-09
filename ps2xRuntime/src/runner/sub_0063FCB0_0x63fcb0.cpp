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

// Function: sub_0063FCB0
// Address: 0x63fcb0 - 0x63fce8
void sub_0063FCB0_0x63fcb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0063FCB0_0x63fcb0");
#endif

    ctx->pc = 0x63fcb0u;

    // 0x63fcb0: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x63fcb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x63fcb4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x63fcb4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x63fcb8: 0x24429e28  addiu       $v0, $v0, -0x61D8
    ctx->pc = 0x63fcb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942248));
    // 0x63fcbc: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x63fcbcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x63fcc0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x63fcc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x63fcc4: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x63fcc4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x63fcc8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x63fcc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x63fccc: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x63fcccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x63fcd0: 0x3e00008  jr          $ra
    ctx->pc = 0x63FCD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63FCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63FCD0u;
        // 0x63fcd4: 0x8ca20000  lw          $v0, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63FCD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63FCD8u;
    // 0x63fcd8: 0x0  nop
    ctx->pc = 0x63fcd8u;
    // NOP
    // 0x63fcdc: 0x0  nop
    ctx->pc = 0x63fcdcu;
    // NOP
    // 0x63fce0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x63fce0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x63fce4: 0x0  nop
    ctx->pc = 0x63fce4u;
    // NOP
}
