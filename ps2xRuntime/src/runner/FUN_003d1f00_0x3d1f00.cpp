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

// Function: FUN_003d1f00
// Address: 0x3d1f00 - 0x3d1f38
void FUN_003d1f00_0x3d1f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d1f00_0x3d1f00");
#endif

    ctx->pc = 0x3d1f00u;

    // 0x3d1f00: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x3d1f00u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
    // 0x3d1f04: 0x8cc3ddc8  lw          $v1, -0x2238($a2)
    ctx->pc = 0x3d1f04u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x88DDC8u));
    // 0x3d1f08: 0x28620010  slti        $v0, $v1, 0x10
    ctx->pc = 0x3d1f08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x3d1f0c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3D1F0Cu;
    {
        const bool branch_taken_0x3d1f0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D1F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1F0Cu;
        // 0x3d1f10: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d1f0c) {
            ctx->pc = 0x3D1F30u;
            goto label_3d1f30;
        }
    }
    ctx->pc = 0x3D1F14u;
    // 0x3d1f14: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x3d1f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x3d1f18: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3d1f18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x3d1f1c: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x3d1f1cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x3d1f20: 0x2463ddd0  addiu       $v1, $v1, -0x2230
    ctx->pc = 0x3d1f20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958544));
    // 0x3d1f24: 0xacc2ddc8  sw          $v0, -0x2238($a2)
    ctx->pc = 0x3d1f24u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4294958536), GPR_U32(ctx, 2));
    // 0x3d1f28: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x3d1f28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x3d1f2c: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x3d1f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
label_3d1f30:
    // 0x3d1f30: 0x3e00008  jr          $ra
    ctx->pc = 0x3D1F30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D1F30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D1F38u;
}
