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

// Function: sub_0070F5F0
// Address: 0x70f5f0 - 0x70f610
void sub_0070F5F0_0x70f5f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070F5F0_0x70f5f0");
#endif

    ctx->pc = 0x70f5f0u;

    // 0x70f5f0: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x70f5f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x70f5f4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x70f5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x70f5f8: 0x24428688  addiu       $v0, $v0, -0x7978
    ctx->pc = 0x70f5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936200));
    // 0x70f5fc: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x70f5fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x70f600: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x70f600u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x70f604: 0x3e00008  jr          $ra
    ctx->pc = 0x70F604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70F608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70F604u;
        // 0x70f608: 0x90820009  lbu         $v0, 0x9($a0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70F604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70F60Cu;
    // 0x70f60c: 0x0  nop
    ctx->pc = 0x70f60cu;
    // NOP
}
