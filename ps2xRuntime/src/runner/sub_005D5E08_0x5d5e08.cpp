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

// Function: sub_005D5E08
// Address: 0x5d5e08 - 0x5d5e48
void sub_005D5E08_0x5d5e08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005D5E08_0x5d5e08");
#endif

    ctx->pc = 0x5d5e08u;

    // 0x5d5e08: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x5d5e08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x5d5e0c: 0x8f8399b4  lw          $v1, -0x664C($gp)
    ctx->pc = 0x5d5e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941108)));
    // 0x5d5e10: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x5d5e10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5d5e14: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x5d5e14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x5d5e18: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5d5e18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5d5e1c: 0x3e00008  jr          $ra
    ctx->pc = 0x5D5E1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D5E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5E1Cu;
        // 0x5d5e20: 0x8c62000c  lw          $v0, 0xC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D5E1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D5E24u;
    // 0x5d5e24: 0x0  nop
    ctx->pc = 0x5d5e24u;
    // NOP
    // 0x5d5e28: 0xac450004  sw          $a1, 0x4($v0)
    ctx->pc = 0x5d5e28u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 5));
    // 0x5d5e2c: 0x0  nop
    ctx->pc = 0x5d5e2cu;
    // NOP
    // 0x5d5e30: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x5d5e30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x5d5e34: 0x0  nop
    ctx->pc = 0x5d5e34u;
    // NOP
    // 0x5d5e38: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x5d5e38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
    // 0x5d5e3c: 0x0  nop
    ctx->pc = 0x5d5e3cu;
    // NOP
    // 0x5d5e40: 0xac62007c  sw          $v0, 0x7C($v1)
    ctx->pc = 0x5d5e40u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 124), GPR_U32(ctx, 2));
    // 0x5d5e44: 0x0  nop
    ctx->pc = 0x5d5e44u;
    // NOP
}
