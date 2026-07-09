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

// Function: sub_007C3CF8
// Address: 0x7c3cf8 - 0x7c3d20
void sub_007C3CF8_0x7c3cf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C3CF8_0x7c3cf8");
#endif

    ctx->pc = 0x7c3cf8u;

    // 0x7c3cf8: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x7c3cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x7c3cfc: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x7c3cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x7c3d00: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x7c3d00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x7c3d04: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x7c3d04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x7c3d08: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x7c3d08u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x7c3d0c: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x7c3d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7c3d10: 0x44182a  slt         $v1, $v0, $a0
    ctx->pc = 0x7c3d10u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x7c3d14: 0x3e00008  jr          $ra
    ctx->pc = 0x7C3D14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C3D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C3D14u;
        // 0x7c3d18: 0x83100a  movz        $v0, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C3D14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C3D1Cu;
    // 0x7c3d1c: 0x0  nop
    ctx->pc = 0x7c3d1cu;
    // NOP
}
