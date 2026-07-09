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

// Function: sub_00751F28
// Address: 0x751f28 - 0x751f78
void sub_00751F28_0x751f28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00751F28_0x751f28");
#endif

    ctx->pc = 0x751f28u;

    // 0x751f28: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x751f28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x751f2c: 0x90422d38  lbu         $v0, 0x2D38($v0)
    ctx->pc = 0x751f2cu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x912D38u));
    // 0x751f30: 0xa0820010  sb          $v0, 0x10($a0)
    ctx->pc = 0x751f30u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 16), (uint8_t)GPR_U32(ctx, 2));
    // 0x751f34: 0x8f85cfa0  lw          $a1, -0x3060($gp)
    ctx->pc = 0x751f34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954912)));
    // 0x751f38: 0x8f83cfa4  lw          $v1, -0x305C($gp)
    ctx->pc = 0x751f38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954916)));
    // 0x751f3c: 0x8f86cfa8  lw          $a2, -0x3058($gp)
    ctx->pc = 0x751f3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954920)));
    // 0x751f40: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x751f40u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x751f44: 0x8ce72d30  lw          $a3, 0x2D30($a3)
    ctx->pc = 0x751f44u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x912D30u));
    // 0x751f48: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x751f48u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x751f4c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x751f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x751f50: 0x8c422d34  lw          $v0, 0x2D34($v0)
    ctx->pc = 0x751f50u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912D34u));
    // 0x751f54: 0xc53023  subu        $a2, $a2, $a1
    ctx->pc = 0x751f54u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x751f58: 0xe53823  subu        $a3, $a3, $a1
    ctx->pc = 0x751f58u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x751f5c: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x751f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x751f60: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x751f60u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x751f64: 0xac860004  sw          $a2, 0x4($a0)
    ctx->pc = 0x751f64u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 6));
    // 0x751f68: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x751f68u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
    // 0x751f6c: 0x3e00008  jr          $ra
    ctx->pc = 0x751F6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x751F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751F6Cu;
        // 0x751f70: 0xac870008  sw          $a3, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x751F6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x751F74u;
    // 0x751f74: 0x0  nop
    ctx->pc = 0x751f74u;
    // NOP
}
