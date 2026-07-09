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

// Function: sub_00248398
// Address: 0x248398 - 0x248408
void sub_00248398_0x248398(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00248398_0x248398");
#endif

    ctx->pc = 0x248398u;

    // 0x248398: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x248398u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x24839c: 0x8f83e338  lw          $v1, -0x1CC8($gp)
    ctx->pc = 0x24839cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959928)));
    // 0x2483a0: 0x8f82e33c  lw          $v0, -0x1CC4($gp)
    ctx->pc = 0x2483a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959932)));
    // 0x2483a4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2483a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2483a8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2483a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2483ac: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x2483acu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    // 0x2483b0: 0x8f82e338  lw          $v0, -0x1CC8($gp)
    ctx->pc = 0x2483b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959928)));
    // 0x2483b4: 0x8f83e334  lw          $v1, -0x1CCC($gp)
    ctx->pc = 0x2483b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959924)));
    // 0x2483b8: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x2483b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2483bc: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x2483bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
    // 0x2483c0: 0x8f83e344  lw          $v1, -0x1CBC($gp)
    ctx->pc = 0x2483c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959940)));
    // 0x2483c4: 0x8f82e348  lw          $v0, -0x1CB8($gp)
    ctx->pc = 0x2483c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959944)));
    // 0x2483c8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2483c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2483cc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2483ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2483d0: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x2483d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
    // 0x2483d4: 0x8f82e344  lw          $v0, -0x1CBC($gp)
    ctx->pc = 0x2483d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959940)));
    // 0x2483d8: 0x8f83e340  lw          $v1, -0x1CC0($gp)
    ctx->pc = 0x2483d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959936)));
    // 0x2483dc: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x2483dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2483e0: 0xac830010  sw          $v1, 0x10($a0)
    ctx->pc = 0x2483e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 3));
    // 0x2483e4: 0x8f82e354  lw          $v0, -0x1CAC($gp)
    ctx->pc = 0x2483e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959956)));
    // 0x2483e8: 0x8f85e358  lw          $a1, -0x1CA8($gp)
    ctx->pc = 0x2483e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959960)));
    // 0x2483ec: 0xa22823  subu        $a1, $a1, $v0
    ctx->pc = 0x2483ecu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x2483f0: 0xac850014  sw          $a1, 0x14($a0)
    ctx->pc = 0x2483f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 5));
    // 0x2483f4: 0x8f82e350  lw          $v0, -0x1CB0($gp)
    ctx->pc = 0x2483f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959952)));
    // 0x2483f8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2483f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2483fc: 0x3e00008  jr          $ra
    ctx->pc = 0x2483FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x248400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2483FCu;
        // 0x248400: 0xac820018  sw          $v0, 0x18($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2483FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x248404u;
    // 0x248404: 0x0  nop
    ctx->pc = 0x248404u;
    // NOP
}
