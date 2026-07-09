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

// Function: FUN_0018d160
// Address: 0x18d160 - 0x18d198
void FUN_0018d160_0x18d160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0018d160_0x18d160");
#endif

    ctx->pc = 0x18d160u;

    // 0x18d160: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x18d160u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d164: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x18d164u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x18d168: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x18d168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x18d16c: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x18d16cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x18d170: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x18D170u;
    {
        const bool branch_taken_0x18d170 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D170u;
        // 0x18d174: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d170) {
            ctx->pc = 0x18D190u;
            goto label_18d190;
        }
    }
    ctx->pc = 0x18D178u;
    // 0x18d178: 0x24020056  addiu       $v0, $zero, 0x56
    ctx->pc = 0x18d178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x18d17c: 0x24a40001  addiu       $a0, $a1, 0x1
    ctx->pc = 0x18d17cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x18d180: 0xa21018  mult        $v0, $a1, $v0
    ctx->pc = 0x18d180u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x18d184: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x18d184u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x18d188: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x18d188u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
    // 0x18d18c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x18d18cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_18d190:
    // 0x18d190: 0x3e00008  jr          $ra
    ctx->pc = 0x18D190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18D194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D190u;
        // 0x18d194: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18D190u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18D198u;
}
