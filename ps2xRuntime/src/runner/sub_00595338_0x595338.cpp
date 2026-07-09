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

// Function: sub_00595338
// Address: 0x595338 - 0x595368
void sub_00595338_0x595338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00595338_0x595338");
#endif

    ctx->pc = 0x595338u;

    // 0x595338: 0x28820008  slti        $v0, $a0, 0x8
    ctx->pc = 0x595338u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x59533c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x59533Cu;
    {
        const bool branch_taken_0x59533c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x595340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59533Cu;
        // 0x595340: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59533c) {
            ctx->pc = 0x59534Cu;
            goto label_59534c;
        }
    }
    ctx->pc = 0x595344u;
    // 0x595344: 0x3e00008  jr          $ra
    ctx->pc = 0x595344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x595348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595344u;
        // 0x595348: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x595344u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59534Cu;
label_59534c:
    // 0x59534c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x59534cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x595350: 0x24424c90  addiu       $v0, $v0, 0x4C90
    ctx->pc = 0x595350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19600));
    // 0x595354: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x595354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x595358: 0x3e00008  jr          $ra
    ctx->pc = 0x595358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59535Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595358u;
        // 0x59535c: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x595358u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x595360u;
    // 0x595360: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x595360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x595364: 0x0  nop
    ctx->pc = 0x595364u;
    // NOP
}
