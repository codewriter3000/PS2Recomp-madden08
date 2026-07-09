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

// Function: sub_0054F7C8
// Address: 0x54f7c8 - 0x54f7f8
void sub_0054F7C8_0x54f7c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0054F7C8_0x54f7c8");
#endif

    ctx->pc = 0x54f7c8u;

    // 0x54f7c8: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x54f7c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x54f7cc: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x54f7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x54f7d0: 0x2442c2d8  addiu       $v0, $v0, -0x3D28
    ctx->pc = 0x54f7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951640));
    // 0x54f7d4: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x54f7d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x54f7d8: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x54f7d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x54f7dc: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x54f7dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x54f7e0: 0xa0650001  sb          $a1, 0x1($v1)
    ctx->pc = 0x54f7e0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x54f7e4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x54f7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x54f7e8: 0xa0670000  sb          $a3, 0x0($v1)
    ctx->pc = 0x54f7e8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x54f7ec: 0x3e00008  jr          $ra
    ctx->pc = 0x54F7ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54F7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F7ECu;
        // 0x54f7f0: 0xac460004  sw          $a2, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54F7ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54F7F4u;
    // 0x54f7f4: 0x0  nop
    ctx->pc = 0x54f7f4u;
    // NOP
}
