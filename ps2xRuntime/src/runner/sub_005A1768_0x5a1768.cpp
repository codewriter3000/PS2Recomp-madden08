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

// Function: sub_005A1768
// Address: 0x5a1768 - 0x5a1788
void sub_005A1768_0x5a1768(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A1768_0x5a1768");
#endif

    ctx->pc = 0x5a1768u;

    // 0x5a1768: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x5a1768u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5a176c: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x5a176cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x5a1770: 0x2442dc18  addiu       $v0, $v0, -0x23E8
    ctx->pc = 0x5a1770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958104));
    // 0x5a1774: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x5a1774u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x5a1778: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x5a1778u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x5a177c: 0x3e00008  jr          $ra
    ctx->pc = 0x5A177Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A1780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A177Cu;
        // 0x5a1780: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A177Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A1784u;
    // 0x5a1784: 0x0  nop
    ctx->pc = 0x5a1784u;
    // NOP
}
