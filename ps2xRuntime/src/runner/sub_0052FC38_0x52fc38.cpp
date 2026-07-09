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

// Function: sub_0052FC38
// Address: 0x52fc38 - 0x52fc78
void sub_0052FC38_0x52fc38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0052FC38_0x52fc38");
#endif

    ctx->pc = 0x52fc38u;

    // 0x52fc38: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x52fc38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x52fc3c: 0x3c0300c0  lui         $v1, 0xC0
    ctx->pc = 0x52fc3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)192 << 16));
    // 0x52fc40: 0x3c0600ff  lui         $a2, 0xFF
    ctx->pc = 0x52fc40u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)255 << 16));
    // 0x52fc44: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x52fc44u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x52fc48: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x52fc48u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x52fc4c: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x52fc4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
    // 0x52fc50: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x52fc50u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x52fc54: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x52fc54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x52fc58: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x52fc58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x52fc5c: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x52fc5cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    // 0x52fc60: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x52fc60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x52fc64: 0x31823  negu        $v1, $v1
    ctx->pc = 0x52fc64u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x52fc68: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x52fc68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
    // 0x52fc6c: 0x3e00008  jr          $ra
    ctx->pc = 0x52FC6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52FC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52FC6Cu;
        // 0x52fc70: 0xac830008  sw          $v1, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52FC6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52FC74u;
    // 0x52fc74: 0x0  nop
    ctx->pc = 0x52fc74u;
    // NOP
}
