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

// Function: sub_003E97A0
// Address: 0x3e97a0 - 0x3e97c0
void sub_003E97A0_0x3e97a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E97A0_0x3e97a0");
#endif

    ctx->pc = 0x3e97a0u;

    // 0x3e97a0: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3E97A0u;
    {
        const bool branch_taken_0x3e97a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E97A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E97A0u;
        // 0x3e97a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e97a0) {
            ctx->pc = 0x3E97B4u;
            goto label_3e97b4;
        }
    }
    ctx->pc = 0x3E97A8u;
    // 0x3e97a8: 0x9482000a  lhu         $v0, 0xA($a0)
    ctx->pc = 0x3e97a8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x3e97ac: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x3e97acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x3e97b0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x3e97b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3e97b4:
    // 0x3e97b4: 0x3e00008  jr          $ra
    ctx->pc = 0x3E97B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E97B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E97BCu;
    // 0x3e97bc: 0x0  nop
    ctx->pc = 0x3e97bcu;
    // NOP
}
