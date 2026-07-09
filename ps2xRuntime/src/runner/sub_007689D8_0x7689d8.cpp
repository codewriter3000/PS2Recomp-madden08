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

// Function: sub_007689D8
// Address: 0x7689d8 - 0x768a08
void sub_007689D8_0x7689d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007689D8_0x7689d8");
#endif

    ctx->pc = 0x7689d8u;

    // 0x7689d8: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x7689d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x7689dc: 0x90860000  lbu         $a2, 0x0($a0)
    ctx->pc = 0x7689dcu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7689e0: 0x30c3000f  andi        $v1, $a2, 0xF
    ctx->pc = 0x7689e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)15);
    // 0x7689e4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7689e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7689e8: 0x30c600f0  andi        $a2, $a2, 0xF0
    ctx->pc = 0x7689e8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)240);
    // 0x7689ec: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x7689ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x7689f0: 0x90620003  lbu         $v0, 0x3($v1)
    ctx->pc = 0x7689f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x7689f4: 0x210c2  srl         $v0, $v0, 3
    ctx->pc = 0x7689f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
    // 0x7689f8: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x7689f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x7689fc: 0x3e00008  jr          $ra
    ctx->pc = 0x7689FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x768A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7689FCu;
        // 0x768a00: 0xa0820000  sb          $v0, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7689FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x768A04u;
    // 0x768a04: 0x0  nop
    ctx->pc = 0x768a04u;
    // NOP
}
