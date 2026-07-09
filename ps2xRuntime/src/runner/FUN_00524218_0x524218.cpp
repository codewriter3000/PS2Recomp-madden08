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

// Function: FUN_00524218
// Address: 0x524218 - 0x524270
void FUN_00524218_0x524218(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00524218_0x524218");
#endif

    switch (ctx->pc) {
        case 0x524258u: goto label_524258;
        case 0x524260u: goto label_524260;
        default: break;
    }

    ctx->pc = 0x524218u;

    // 0x524218: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x524218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x52421c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x52421cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x524220: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x524220u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x524224: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x524224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x524228: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x524228u;
    {
        const bool branch_taken_0x524228 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x52422Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524228u;
        // 0x52422c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x524228) {
            ctx->pc = 0x524238u;
            goto label_524238;
        }
    }
    ctx->pc = 0x524230u;
    // 0x524230: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x524230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x524234: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x524234u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_524238:
    // 0x524238: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x524238u;
    {
        const bool branch_taken_0x524238 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x52423Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524238u;
        // 0x52423c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x524238) {
            ctx->pc = 0x524268u;
            goto label_524268;
        }
    }
    ctx->pc = 0x524240u;
    // 0x524240: 0x8f828d44  lw          $v0, -0x72BC($gp)
    ctx->pc = 0x524240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937924)));
    // 0x524244: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x524244u;
    {
        const bool branch_taken_0x524244 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x524244) {
            ctx->pc = 0x524268u;
            goto label_524268;
        }
    }
    ctx->pc = 0x52424Cu;
    // 0x52424c: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x52424cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x524250: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x524250u;
    SET_GPR_U32(ctx, 31, 0x524258u);
    ctx->pc = 0x524254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x524250u;
    // 0x524254: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x524250u, 0x524258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x524258u;
label_524258:
    // 0x524258: 0xc148efc  jal         func_523BF0
    ctx->pc = 0x524258u;
    SET_GPR_U32(ctx, 31, 0x524260u);
    ctx->pc = 0x52425Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x524258u;
    // 0x52425c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x523BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523BF0u, 0x524258u, 0x524260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x524260u;
label_524260:
    // 0x524260: 0xaf828d44  sw          $v0, -0x72BC($gp)
    ctx->pc = 0x524260u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937924), GPR_U32(ctx, 2));
    // 0x524264: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x524264u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_524268:
    // 0x524268: 0x3e00008  jr          $ra
    ctx->pc = 0x524268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52426Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524268u;
        // 0x52426c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x524268u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x524270u;
}
