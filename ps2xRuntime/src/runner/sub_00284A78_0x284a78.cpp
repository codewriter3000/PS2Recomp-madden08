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

// Function: sub_00284A78
// Address: 0x284a78 - 0x284ae8
void sub_00284A78_0x284a78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00284A78_0x284a78");
#endif

    ctx->pc = 0x284a78u;

    // 0x284a78: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x284a78u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x284a7c: 0x8f83f5c4  lw          $v1, -0xA3C($gp)
    ctx->pc = 0x284a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964676)));
    // 0x284a80: 0x8f82f5c8  lw          $v0, -0xA38($gp)
    ctx->pc = 0x284a80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964680)));
    // 0x284a84: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x284a84u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x284a88: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x284a88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x284a8c: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x284a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    // 0x284a90: 0x8f82f5c4  lw          $v0, -0xA3C($gp)
    ctx->pc = 0x284a90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964676)));
    // 0x284a94: 0x8f83f5c0  lw          $v1, -0xA40($gp)
    ctx->pc = 0x284a94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964672)));
    // 0x284a98: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x284a98u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x284a9c: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x284a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
    // 0x284aa0: 0x8f83f5d0  lw          $v1, -0xA30($gp)
    ctx->pc = 0x284aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964688)));
    // 0x284aa4: 0x8f82f5d4  lw          $v0, -0xA2C($gp)
    ctx->pc = 0x284aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964692)));
    // 0x284aa8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x284aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x284aac: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x284aacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x284ab0: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x284ab0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
    // 0x284ab4: 0x8f82f5d0  lw          $v0, -0xA30($gp)
    ctx->pc = 0x284ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964688)));
    // 0x284ab8: 0x8f83f5cc  lw          $v1, -0xA34($gp)
    ctx->pc = 0x284ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964684)));
    // 0x284abc: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x284abcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x284ac0: 0xac830010  sw          $v1, 0x10($a0)
    ctx->pc = 0x284ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 3));
    // 0x284ac4: 0x8f82f5dc  lw          $v0, -0xA24($gp)
    ctx->pc = 0x284ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964700)));
    // 0x284ac8: 0x8f85f5e0  lw          $a1, -0xA20($gp)
    ctx->pc = 0x284ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964704)));
    // 0x284acc: 0xa22823  subu        $a1, $a1, $v0
    ctx->pc = 0x284accu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x284ad0: 0xac850014  sw          $a1, 0x14($a0)
    ctx->pc = 0x284ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 5));
    // 0x284ad4: 0x8f82f5d8  lw          $v0, -0xA28($gp)
    ctx->pc = 0x284ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964696)));
    // 0x284ad8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x284ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x284adc: 0x3e00008  jr          $ra
    ctx->pc = 0x284ADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x284AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284ADCu;
        // 0x284ae0: 0xac820018  sw          $v0, 0x18($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x284ADCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x284AE4u;
    // 0x284ae4: 0x0  nop
    ctx->pc = 0x284ae4u;
    // NOP
}
