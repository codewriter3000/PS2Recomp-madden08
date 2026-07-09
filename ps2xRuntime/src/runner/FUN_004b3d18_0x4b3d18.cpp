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

// Function: FUN_004b3d18
// Address: 0x4b3d18 - 0x4b3d48
void FUN_004b3d18_0x4b3d18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004b3d18_0x4b3d18");
#endif

    ctx->pc = 0x4b3d18u;

    // 0x4b3d18: 0x8c870210  lw          $a3, 0x210($a0)
    ctx->pc = 0x4b3d18u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 528)));
    // 0x4b3d1c: 0x3c0500ff  lui         $a1, 0xFF
    ctx->pc = 0x4b3d1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
    // 0x4b3d20: 0x8c83020c  lw          $v1, 0x20C($a0)
    ctx->pc = 0x4b3d20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 524)));
    // 0x4b3d24: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x4b3d24u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x4b3d28: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x4b3d28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x4b3d2c: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x4b3d2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4b3d30: 0x671823  subu        $v1, $v1, $a3
    ctx->pc = 0x4b3d30u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x4b3d34: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x4b3d34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4b3d38: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x4b3d38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x4b3d3c: 0x83202a  slt         $a0, $a0, $v1
    ctx->pc = 0x4b3d3cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4b3d40: 0x3e00008  jr          $ra
    ctx->pc = 0x4B3D40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B3D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3D40u;
        // 0x4b3d44: 0xc4100a  movz        $v0, $a2, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B3D40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B3D48u;
}
