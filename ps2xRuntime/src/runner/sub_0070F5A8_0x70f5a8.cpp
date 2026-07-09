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

// Function: sub_0070F5A8
// Address: 0x70f5a8 - 0x70f5d0
void sub_0070F5A8_0x70f5a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070F5A8_0x70f5a8");
#endif

    ctx->pc = 0x70f5a8u;

    // 0x70f5a8: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x70f5a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x70f5ac: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x70f5acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x70f5b0: 0x24428688  addiu       $v0, $v0, -0x7978
    ctx->pc = 0x70f5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936200));
    // 0x70f5b4: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x70f5b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x70f5b8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x70f5b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x70f5bc: 0x3e00008  jr          $ra
    ctx->pc = 0x70F5BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70F5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70F5BCu;
        // 0x70f5c0: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70F5BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70F5C4u;
    // 0x70f5c4: 0x0  nop
    ctx->pc = 0x70f5c4u;
    // NOP
    // 0x70f5c8: 0x90820007  lbu         $v0, 0x7($a0)
    ctx->pc = 0x70f5c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
    // 0x70f5cc: 0x0  nop
    ctx->pc = 0x70f5ccu;
    // NOP
}
