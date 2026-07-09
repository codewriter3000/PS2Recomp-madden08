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

// Function: sub_008319D0
// Address: 0x8319d0 - 0x831a18
void sub_008319D0_0x8319d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008319D0_0x8319d0");
#endif

    ctx->pc = 0x8319d0u;

    // 0x8319d0: 0x4a0000e  bltz        $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x8319D0u;
    {
        const bool branch_taken_0x8319d0 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x8319D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8319D0u;
        // 0x8319d4: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8319d0) {
            ctx->pc = 0x831A0Cu;
            goto label_831a0c;
        }
    }
    ctx->pc = 0x8319D8u;
    // 0x8319d8: 0x4c10003  bgez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x8319D8u;
    {
        const bool branch_taken_0x8319d8 = (GPR_S32(ctx, 6) >= 0);
        ctx->pc = 0x8319DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8319D8u;
        // 0x8319dc: 0x24030038  addiu       $v1, $zero, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8319d8) {
            ctx->pc = 0x8319E8u;
            goto label_8319e8;
        }
    }
    ctx->pc = 0x8319E0u;
    // 0x8319e0: 0x3e00008  jr          $ra
    ctx->pc = 0x8319E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8319E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8319E0u;
        // 0x8319e4: 0x2402fff4  addiu       $v0, $zero, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8319E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8319E8u;
label_8319e8:
    // 0x8319e8: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x8319e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
    // 0x8319ec: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x8319ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x8319f0: 0x8c4412c4  lw          $a0, 0x12C4($v0)
    ctx->pc = 0x8319f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4804)));
    // 0x8319f4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x8319f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8319f8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x8319f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x8319fc: 0xac66001c  sw          $a2, 0x1C($v1)
    ctx->pc = 0x8319fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 6));
    // 0x831a00: 0xac650018  sw          $a1, 0x18($v1)
    ctx->pc = 0x831a00u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 5));
    // 0x831a04: 0x3e00008  jr          $ra
    ctx->pc = 0x831A04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x831A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831A04u;
        // 0x831a08: 0xac600014  sw          $zero, 0x14($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x831A04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x831A0Cu;
label_831a0c:
    // 0x831a0c: 0x3e00008  jr          $ra
    ctx->pc = 0x831A0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x831A0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x831A14u;
    // 0x831a14: 0x0  nop
    ctx->pc = 0x831a14u;
    // NOP
}
