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

// Function: sub_00644D30
// Address: 0x644d30 - 0x644d48
void sub_00644D30_0x644d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00644D30_0x644d30");
#endif

    ctx->pc = 0x644d30u;

    // 0x644d30: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x644d30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x644d34: 0x24429f38  addiu       $v0, $v0, -0x60C8
    ctx->pc = 0x644d34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942520));
    // 0x644d38: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x644d38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x644d3c: 0x3e00008  jr          $ra
    ctx->pc = 0x644D3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x644D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x644D3Cu;
        // 0x644d40: 0x90820000  lbu         $v0, 0x0($a0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x644D3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x644D44u;
    // 0x644d44: 0x0  nop
    ctx->pc = 0x644d44u;
    // NOP
}
