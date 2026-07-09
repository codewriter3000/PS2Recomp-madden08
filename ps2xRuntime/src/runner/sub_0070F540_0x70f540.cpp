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

// Function: sub_0070F540
// Address: 0x70f540 - 0x70f560
void sub_0070F540_0x70f540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070F540_0x70f540");
#endif

    ctx->pc = 0x70f540u;

    // 0x70f540: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x70f540u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x70f544: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x70f544u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x70f548: 0x24428688  addiu       $v0, $v0, -0x7978
    ctx->pc = 0x70f548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936200));
    // 0x70f54c: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x70f54cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x70f550: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x70f550u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x70f554: 0x3e00008  jr          $ra
    ctx->pc = 0x70F554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70F558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70F554u;
        // 0x70f558: 0x9082000e  lbu         $v0, 0xE($a0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 14)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70F554u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70F55Cu;
    // 0x70f55c: 0x0  nop
    ctx->pc = 0x70f55cu;
    // NOP
}
