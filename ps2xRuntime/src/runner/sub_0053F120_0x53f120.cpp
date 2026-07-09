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

// Function: sub_0053F120
// Address: 0x53f120 - 0x53f160
void sub_0053F120_0x53f120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0053F120_0x53f120");
#endif

    ctx->pc = 0x53f120u;

    // 0x53f120: 0x8f828e24  lw          $v0, -0x71DC($gp)
    ctx->pc = 0x53f120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
    // 0x53f124: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x53f124u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x53f128: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x53F128u;
    {
        const bool branch_taken_0x53f128 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53F12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53F128u;
        // 0x53f12c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53f128) {
            ctx->pc = 0x53F154u;
            goto label_53f154;
        }
    }
    ctx->pc = 0x53F130u;
    // 0x53f130: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x53f130u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x53f134: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x53F134u;
    {
        const bool branch_taken_0x53f134 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x53f134) {
            ctx->pc = 0x53F154u;
            goto label_53f154;
        }
    }
    ctx->pc = 0x53F13Cu;
    // 0x53f13c: 0x9442000e  lhu         $v0, 0xE($v0)
    ctx->pc = 0x53f13cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x53f140: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x53f140u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x53f144: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x53F144u;
    {
        const bool branch_taken_0x53f144 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53F148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53F144u;
        // 0x53f148: 0x240214f0  addiu       $v0, $zero, 0x14F0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5360));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53f144) {
            ctx->pc = 0x53F154u;
            goto label_53f154;
        }
    }
    ctx->pc = 0x53F14Cu;
    // 0x53f14c: 0x823018  mult        $a2, $a0, $v0
    ctx->pc = 0x53f14cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x53f150: 0xc32821  addu        $a1, $a2, $v1
    ctx->pc = 0x53f150u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_53f154:
    // 0x53f154: 0x3e00008  jr          $ra
    ctx->pc = 0x53F154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53F158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53F154u;
        // 0x53f158: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53F154u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53F15Cu;
    // 0x53f15c: 0x0  nop
    ctx->pc = 0x53f15cu;
    // NOP
}
