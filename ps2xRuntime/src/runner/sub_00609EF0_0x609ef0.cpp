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

// Function: sub_00609EF0
// Address: 0x609ef0 - 0x609f28
void sub_00609EF0_0x609ef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00609EF0_0x609ef0");
#endif

    ctx->pc = 0x609ef0u;

    // 0x609ef0: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x609ef0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x609ef4: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x609ef4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x609ef8: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x609ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x609efc: 0x852025  or          $a0, $a0, $a1
    ctx->pc = 0x609efcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x609f00: 0x30822000  andi        $v0, $a0, 0x2000
    ctx->pc = 0x609f00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)8192);
    // 0x609f04: 0x30831fff  andi        $v1, $a0, 0x1FFF
    ctx->pc = 0x609f04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)8191);
    // 0x609f08: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x609f08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x609f0c: 0x42382  srl         $a0, $a0, 14
    ctx->pc = 0x609f0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 14));
    // 0x609f10: 0x217c0  sll         $v0, $v0, 31
    ctx->pc = 0x609f10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 31));
    // 0x609f14: 0xa0c40000  sb          $a0, 0x0($a2)
    ctx->pc = 0x609f14u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x609f18: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x609f18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x609f1c: 0x3e00008  jr          $ra
    ctx->pc = 0x609F1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x609F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x609F1Cu;
        // 0x609f20: 0xace20000  sw          $v0, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x609F1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x609F24u;
    // 0x609f24: 0x0  nop
    ctx->pc = 0x609f24u;
    // NOP
}
