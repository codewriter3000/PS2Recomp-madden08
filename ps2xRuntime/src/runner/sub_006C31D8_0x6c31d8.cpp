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

// Function: sub_006C31D8
// Address: 0x6c31d8 - 0x6c3200
void sub_006C31D8_0x6c31d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C31D8_0x6c31d8");
#endif

    ctx->pc = 0x6c31d8u;

    // 0x6c31d8: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x6c31d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x6c31dc: 0x2403004f  addiu       $v1, $zero, 0x4F
    ctx->pc = 0x6c31dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    // 0x6c31e0: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x6c31e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x6c31e4: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x6c31e4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x6c31e8: 0x24040050  addiu       $a0, $zero, 0x50
    ctx->pc = 0x6c31e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x6c31ec: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x6c31ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x6c31f0: 0xacc40000  sw          $a0, 0x0($a2)
    ctx->pc = 0x6c31f0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
    // 0x6c31f4: 0x3e00008  jr          $ra
    ctx->pc = 0x6C31F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C31F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C31F4u;
        // 0x6c31f8: 0xace20000  sw          $v0, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C31F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C31FCu;
    // 0x6c31fc: 0x0  nop
    ctx->pc = 0x6c31fcu;
    // NOP
}
