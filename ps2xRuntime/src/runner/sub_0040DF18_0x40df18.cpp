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

// Function: sub_0040DF18
// Address: 0x40df18 - 0x40df38
void sub_0040DF18_0x40df18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0040DF18_0x40df18");
#endif

    ctx->pc = 0x40df18u;

    // 0x40df18: 0x8f8308f0  lw          $v1, 0x8F0($gp)
    ctx->pc = 0x40df18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40df1c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x40DF1Cu;
    {
        const bool branch_taken_0x40df1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x40DF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40DF1Cu;
        // 0x40df20: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40df1c) {
            ctx->pc = 0x40DF2Cu;
            goto label_40df2c;
        }
    }
    ctx->pc = 0x40DF24u;
    // 0x40df24: 0x90620116  lbu         $v0, 0x116($v1)
    ctx->pc = 0x40df24u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 278)));
    // 0x40df28: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x40df28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_40df2c:
    // 0x40df2c: 0x3e00008  jr          $ra
    ctx->pc = 0x40DF2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40DF2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40DF34u;
    // 0x40df34: 0x0  nop
    ctx->pc = 0x40df34u;
    // NOP
}
