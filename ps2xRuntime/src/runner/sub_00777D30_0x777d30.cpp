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

// Function: sub_00777D30
// Address: 0x777d30 - 0x777d58
void sub_00777D30_0x777d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00777D30_0x777d30");
#endif

    ctx->pc = 0x777d30u;

    // 0x777d30: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x777d30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x777d34: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x777d34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x777d38: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x777d38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x777d3c: 0x2442dc20  addiu       $v0, $v0, -0x23E0
    ctx->pc = 0x777d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958112));
    // 0x777d40: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x777d40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x777d44: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x777d44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x777d48: 0x38420005  xori        $v0, $v0, 0x5
    ctx->pc = 0x777d48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)5);
    // 0x777d4c: 0x3e00008  jr          $ra
    ctx->pc = 0x777D4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x777D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x777D4Cu;
        // 0x777d50: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x777D4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x777D54u;
    // 0x777d54: 0x0  nop
    ctx->pc = 0x777d54u;
    // NOP
}
