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

// Function: sub_0046C318
// Address: 0x46c318 - 0x46c348
void sub_0046C318_0x46c318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046C318_0x46c318");
#endif

    ctx->pc = 0x46c318u;

    // 0x46c318: 0x28a20003  slti        $v0, $a1, 0x3
    ctx->pc = 0x46c318u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x46c31c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x46C31Cu;
    {
        const bool branch_taken_0x46c31c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x46C320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46C31Cu;
        // 0x46c320: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46c31c) {
            ctx->pc = 0x46C33Cu;
            goto label_46c33c;
        }
    }
    ctx->pc = 0x46C324u;
    // 0x46c324: 0xa31018  mult        $v0, $a1, $v1
    ctx->pc = 0x46c324u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x46c328: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x46c328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x46c32c: 0x90620008  lbu         $v0, 0x8($v1)
    ctx->pc = 0x46c32cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x46c330: 0x38420005  xori        $v0, $v0, 0x5
    ctx->pc = 0x46c330u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)5);
    // 0x46c334: 0x3e00008  jr          $ra
    ctx->pc = 0x46C334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46C338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46C334u;
        // 0x46c338: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46C334u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46C33Cu;
label_46c33c:
    // 0x46c33c: 0x3e00008  jr          $ra
    ctx->pc = 0x46C33Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46C340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46C33Cu;
        // 0x46c340: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46C33Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46C344u;
    // 0x46c344: 0x0  nop
    ctx->pc = 0x46c344u;
    // NOP
}
