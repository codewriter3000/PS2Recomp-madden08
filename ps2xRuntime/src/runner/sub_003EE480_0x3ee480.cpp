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

// Function: sub_003EE480
// Address: 0x3ee480 - 0x3ee4a0
void sub_003EE480_0x3ee480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003EE480_0x3ee480");
#endif

    ctx->pc = 0x3ee480u;

    // 0x3ee480: 0x8c820064  lw          $v0, 0x64($a0)
    ctx->pc = 0x3ee480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 100)));
    // 0x3ee484: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x3ee484u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x3ee488: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x3ee488u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x3ee48c: 0x3e00008  jr          $ra
    ctx->pc = 0x3EE48Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EE490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE48Cu;
        // 0x3ee490: 0x8c820024  lw          $v0, 0x24($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EE48Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EE494u;
    // 0x3ee494: 0x0  nop
    ctx->pc = 0x3ee494u;
    // NOP
    // 0x3ee498: 0x5100b  movn        $v0, $zero, $a1
    ctx->pc = 0x3ee498u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x3ee49c: 0x0  nop
    ctx->pc = 0x3ee49cu;
    // NOP
}
