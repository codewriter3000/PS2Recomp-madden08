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

// Function: sub_004CDF40
// Address: 0x4cdf40 - 0x4cdf68
void sub_004CDF40_0x4cdf40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004CDF40_0x4cdf40");
#endif

    ctx->pc = 0x4cdf40u;

    // 0x4cdf40: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x4cdf40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cdf44: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x4cdf44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x4cdf48: 0x8ca3031c  lw          $v1, 0x31C($a1)
    ctx->pc = 0x4cdf48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 796)));
    // 0x4cdf4c: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x4cdf4cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4cdf50: 0x14820002  bne         $a0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4CDF50u;
    {
        const bool branch_taken_0x4cdf50 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x4CDF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CDF50u;
        // 0x4cdf54: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cdf50) {
            ctx->pc = 0x4CDF5Cu;
            goto label_4cdf5c;
        }
    }
    ctx->pc = 0x4CDF58u;
    // 0x4cdf58: 0xa0a20183  sb          $v0, 0x183($a1)
    ctx->pc = 0x4cdf58u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 387), (uint8_t)GPR_U32(ctx, 2));
label_4cdf5c:
    // 0x4cdf5c: 0x3e00008  jr          $ra
    ctx->pc = 0x4CDF5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4CDF5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4CDF64u;
    // 0x4cdf64: 0x0  nop
    ctx->pc = 0x4cdf64u;
    // NOP
}
