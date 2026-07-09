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

// Function: sub_00703C08
// Address: 0x703c08 - 0x703c20
void sub_00703C08_0x703c08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00703C08_0x703c08");
#endif

    ctx->pc = 0x703c08u;

    // 0x703c08: 0x8782c888  lh          $v0, -0x3778($gp)
    ctx->pc = 0x703c08u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294953096)));
    // 0x703c0c: 0x3e00008  jr          $ra
    ctx->pc = 0x703C0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x703C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x703C0Cu;
        // 0x703c10: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x703C0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x703C14u;
    // 0x703c14: 0x0  nop
    ctx->pc = 0x703c14u;
    // NOP
    // 0x703c18: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x703c18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x703c1c: 0x0  nop
    ctx->pc = 0x703c1cu;
    // NOP
}
