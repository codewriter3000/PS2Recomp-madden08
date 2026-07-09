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

// Function: sub_0070F580
// Address: 0x70f580 - 0x70f5a8
void sub_0070F580_0x70f580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070F580_0x70f580");
#endif

    ctx->pc = 0x70f580u;

    // 0x70f580: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x70f580u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x70f584: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x70f584u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x70f588: 0x24428688  addiu       $v0, $v0, -0x7978
    ctx->pc = 0x70f588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936200));
    // 0x70f58c: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x70f58cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x70f590: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x70f590u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x70f594: 0x3e00008  jr          $ra
    ctx->pc = 0x70F594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70F598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70F594u;
        // 0x70f598: 0x9082000c  lbu         $v0, 0xC($a0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70F594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70F59Cu;
    // 0x70f59c: 0x0  nop
    ctx->pc = 0x70f59cu;
    // NOP
    // 0x70f5a0: 0x90820006  lbu         $v0, 0x6($a0)
    ctx->pc = 0x70f5a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x70f5a4: 0x0  nop
    ctx->pc = 0x70f5a4u;
    // NOP
}
