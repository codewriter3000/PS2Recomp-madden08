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

// Function: sub_007BA1B0
// Address: 0x7ba1b0 - 0x7ba1e8
void sub_007BA1B0_0x7ba1b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BA1B0_0x7ba1b0");
#endif

    ctx->pc = 0x7ba1b0u;

    // 0x7ba1b0: 0x2c820002  sltiu       $v0, $a0, 0x2
    ctx->pc = 0x7ba1b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x7ba1b4: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7BA1B4u;
    {
        const bool branch_taken_0x7ba1b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BA1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA1B4u;
        // 0x7ba1b8: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ba1b4) {
            ctx->pc = 0x7BA1DCu;
            goto label_7ba1dc;
        }
    }
    ctx->pc = 0x7BA1BCu;
    // 0x7ba1bc: 0x2c820006  sltiu       $v0, $a0, 0x6
    ctx->pc = 0x7ba1bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x7ba1c0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7BA1C0u;
    {
        const bool branch_taken_0x7ba1c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BA1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA1C0u;
        // 0x7ba1c4: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ba1c0) {
            ctx->pc = 0x7BA1D0u;
            goto label_7ba1d0;
        }
    }
    ctx->pc = 0x7BA1C8u;
    // 0x7ba1c8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7BA1C8u;
    {
        const bool branch_taken_0x7ba1c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BA1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA1C8u;
        // 0x7ba1cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ba1c8) {
            ctx->pc = 0x7BA1DCu;
            goto label_7ba1dc;
        }
    }
    ctx->pc = 0x7BA1D0u;
label_7ba1d0:
    // 0x7ba1d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7ba1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ba1d4: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x7ba1d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x7ba1d8: 0x62280a  movz        $a1, $v1, $v0
    ctx->pc = 0x7ba1d8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
label_7ba1dc:
    // 0x7ba1dc: 0x3e00008  jr          $ra
    ctx->pc = 0x7BA1DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BA1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA1DCu;
        // 0x7ba1e0: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BA1DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BA1E4u;
    // 0x7ba1e4: 0x0  nop
    ctx->pc = 0x7ba1e4u;
    // NOP
}
