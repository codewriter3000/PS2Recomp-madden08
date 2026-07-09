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

// Function: sub_006AD010
// Address: 0x6ad010 - 0x6ad040
void sub_006AD010_0x6ad010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006AD010_0x6ad010");
#endif

    ctx->pc = 0x6ad010u;

    // 0x6ad010: 0x2c820006  sltiu       $v0, $a0, 0x6
    ctx->pc = 0x6ad010u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x6ad014: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6AD014u;
    {
        const bool branch_taken_0x6ad014 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AD018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD014u;
        // 0x6ad018: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ad014) {
            ctx->pc = 0x6AD034u;
            goto label_6ad034;
        }
    }
    ctx->pc = 0x6AD01Cu;
    // 0x6ad01c: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x6ad01cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x6ad020: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6ad020u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6ad024: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x6ad024u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6ad028: 0x24423580  addiu       $v0, $v0, 0x3580
    ctx->pc = 0x6ad028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13696));
    // 0x6ad02c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6ad02cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6ad030: 0x8c430020  lw          $v1, 0x20($v0)
    ctx->pc = 0x6ad030u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
label_6ad034:
    // 0x6ad034: 0x3e00008  jr          $ra
    ctx->pc = 0x6AD034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AD038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD034u;
        // 0x6ad038: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AD034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AD03Cu;
    // 0x6ad03c: 0x0  nop
    ctx->pc = 0x6ad03cu;
    // NOP
}
