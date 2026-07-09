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

// Function: FUN_00768a08
// Address: 0x768a08 - 0x768a38
void FUN_00768a08_0x768a08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00768a08_0x768a08");
#endif

    ctx->pc = 0x768a08u;

    // 0x768a08: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x768a08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x768a0c: 0x90860000  lbu         $a2, 0x0($a0)
    ctx->pc = 0x768a0cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x768a10: 0x61902  srl         $v1, $a2, 4
    ctx->pc = 0x768a10u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 4));
    // 0x768a14: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x768a14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x768a18: 0x30c6000f  andi        $a2, $a2, 0xF
    ctx->pc = 0x768a18u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)15);
    // 0x768a1c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x768a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x768a20: 0x90620003  lbu         $v0, 0x3($v1)
    ctx->pc = 0x768a20u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x768a24: 0x210c2  srl         $v0, $v0, 3
    ctx->pc = 0x768a24u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
    // 0x768a28: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x768a28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x768a2c: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x768a2cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x768a30: 0x3e00008  jr          $ra
    ctx->pc = 0x768A30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x768A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x768A30u;
        // 0x768a34: 0xa0860000  sb          $a2, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x768A30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x768A38u;
}
