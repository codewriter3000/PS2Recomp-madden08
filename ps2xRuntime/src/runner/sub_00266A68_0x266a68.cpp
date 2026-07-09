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

// Function: sub_00266A68
// Address: 0x266a68 - 0x266a80
void sub_00266A68_0x266a68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00266A68_0x266a68");
#endif

    ctx->pc = 0x266a68u;

    // 0x266a68: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x266a68u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x266a6c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x266a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x266a70: 0x4100b  movn        $v0, $zero, $a0
    ctx->pc = 0x266a70u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x266a74: 0x3e00008  jr          $ra
    ctx->pc = 0x266A74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x266A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266A74u;
        // 0x266a78: 0xaf82ed78  sw          $v0, -0x1288($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294962552), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266A74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x266A7Cu;
    // 0x266a7c: 0x0  nop
    ctx->pc = 0x266a7cu;
    // NOP
}
