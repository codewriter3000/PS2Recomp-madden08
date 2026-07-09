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

// Function: sub_0070F560
// Address: 0x70f560 - 0x70f580
void sub_0070F560_0x70f560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070F560_0x70f560");
#endif

    ctx->pc = 0x70f560u;

    // 0x70f560: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x70f560u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x70f564: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x70f564u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x70f568: 0x24428688  addiu       $v0, $v0, -0x7978
    ctx->pc = 0x70f568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936200));
    // 0x70f56c: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x70f56cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x70f570: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x70f570u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x70f574: 0x3e00008  jr          $ra
    ctx->pc = 0x70F574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70F578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70F574u;
        // 0x70f578: 0x9082000b  lbu         $v0, 0xB($a0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 11)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70F574u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70F57Cu;
    // 0x70f57c: 0x0  nop
    ctx->pc = 0x70f57cu;
    // NOP
}
