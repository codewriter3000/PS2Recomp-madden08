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

// Function: sub_007AD498
// Address: 0x7ad498 - 0x7ad4c0
void sub_007AD498_0x7ad498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007AD498_0x7ad498");
#endif

    ctx->pc = 0x7ad498u;

    // 0x7ad498: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7ad498u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x7ad49c: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x7ad49cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x7ad4a0: 0x2442fcd9  addiu       $v0, $v0, -0x327
    ctx->pc = 0x7ad4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966489));
    // 0x7ad4a4: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x7ad4a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x7ad4a8: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x7ad4a8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7ad4ac: 0x2482ffe0  addiu       $v0, $a0, -0x20
    ctx->pc = 0x7ad4acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967264));
    // 0x7ad4b0: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x7ad4b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x7ad4b4: 0x3e00008  jr          $ra
    ctx->pc = 0x7AD4B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AD4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AD4B4u;
        // 0x7ad4b8: 0x83100a  movz        $v0, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AD4B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AD4BCu;
    // 0x7ad4bc: 0x0  nop
    ctx->pc = 0x7ad4bcu;
    // NOP
}
