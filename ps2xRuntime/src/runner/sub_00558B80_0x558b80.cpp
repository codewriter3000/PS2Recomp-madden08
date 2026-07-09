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

// Function: sub_00558B80
// Address: 0x558b80 - 0x558b90
void sub_00558B80_0x558b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00558B80_0x558b80");
#endif

    ctx->pc = 0x558b80u;

    // 0x558b80: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x558b80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x558b84: 0x3e00008  jr          $ra
    ctx->pc = 0x558B84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x558B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558B84u;
        // 0x558b88: 0x9062cde1  lbu         $v0, -0x321F($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4294954465)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x558B84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x558B8Cu;
    // 0x558b8c: 0x0  nop
    ctx->pc = 0x558b8cu;
    // NOP
}
