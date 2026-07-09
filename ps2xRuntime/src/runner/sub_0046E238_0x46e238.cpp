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

// Function: sub_0046E238
// Address: 0x46e238 - 0x46e270
void sub_0046E238_0x46e238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046E238_0x46e238");
#endif

    ctx->pc = 0x46e238u;

    // 0x46e238: 0x28820004  slti        $v0, $a0, 0x4
    ctx->pc = 0x46e238u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x46e23c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x46E23Cu;
    {
        const bool branch_taken_0x46e23c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x46E240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46E23Cu;
        // 0x46e240: 0x24030430  addiu       $v1, $zero, 0x430 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1072));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46e23c) {
            ctx->pc = 0x46E264u;
            goto label_46e264;
        }
    }
    ctx->pc = 0x46E244u;
    // 0x46e244: 0x3c020085  lui         $v0, 0x85
    ctx->pc = 0x46e244u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)133 << 16));
    // 0x46e248: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x46e248u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x46e24c: 0x24422540  addiu       $v0, $v0, 0x2540
    ctx->pc = 0x46e24cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9536));
    // 0x46e250: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x46e250u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x46e254: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x46e254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x46e258: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x46e258u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x46e25c: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x46e25cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x46e260: 0xa080042c  sb          $zero, 0x42C($a0)
    ctx->pc = 0x46e260u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1068), (uint8_t)GPR_U32(ctx, 0));
label_46e264:
    // 0x46e264: 0x3e00008  jr          $ra
    ctx->pc = 0x46E264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46E264u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46E26Cu;
    // 0x46e26c: 0x0  nop
    ctx->pc = 0x46e26cu;
    // NOP
}
