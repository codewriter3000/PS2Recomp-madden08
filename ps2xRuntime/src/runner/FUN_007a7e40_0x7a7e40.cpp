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

// Function: FUN_007a7e40
// Address: 0x7a7e40 - 0x7a7e60
void FUN_007a7e40_0x7a7e40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a7e40_0x7a7e40");
#endif

    ctx->pc = 0x7a7e40u;

    // 0x7a7e40: 0x9783589c  lhu         $v1, 0x589C($gp)
    ctx->pc = 0x7a7e40u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 22684)));
    // 0x7a7e44: 0x8f8258b0  lw          $v0, 0x58B0($gp)
    ctx->pc = 0x7a7e44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
    // 0x7a7e48: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7a7e48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7a7e4c: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x7a7e4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x7a7e50: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x7a7e50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x7a7e54: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7a7e54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7a7e58: 0x3e00008  jr          $ra
    ctx->pc = 0x7A7E58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A7E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7E58u;
        // 0x7a7e5c: 0x90620012  lbu         $v0, 0x12($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 18)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A7E58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A7E60u;
}
