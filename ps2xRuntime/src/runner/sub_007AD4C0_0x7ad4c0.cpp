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

// Function: sub_007AD4C0
// Address: 0x7ad4c0 - 0x7ad4e8
void sub_007AD4C0_0x7ad4c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007AD4C0_0x7ad4c0");
#endif

    ctx->pc = 0x7ad4c0u;

    // 0x7ad4c0: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7ad4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x7ad4c4: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x7ad4c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x7ad4c8: 0x2442fcd9  addiu       $v0, $v0, -0x327
    ctx->pc = 0x7ad4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966489));
    // 0x7ad4cc: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x7ad4ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x7ad4d0: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x7ad4d0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7ad4d4: 0x24820020  addiu       $v0, $a0, 0x20
    ctx->pc = 0x7ad4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x7ad4d8: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x7ad4d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x7ad4dc: 0x3e00008  jr          $ra
    ctx->pc = 0x7AD4DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AD4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AD4DCu;
        // 0x7ad4e0: 0x83100a  movz        $v0, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AD4DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AD4E4u;
    // 0x7ad4e4: 0x0  nop
    ctx->pc = 0x7ad4e4u;
    // NOP
}
