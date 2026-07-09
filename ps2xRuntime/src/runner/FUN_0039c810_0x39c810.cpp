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

// Function: FUN_0039c810
// Address: 0x39c810 - 0x39c848
void FUN_0039c810_0x39c810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039c810_0x39c810");
#endif

    switch (ctx->pc) {
        case 0x39c828u: goto label_39c828;
        case 0x39c834u: goto label_39c834;
        case 0x39c83cu: goto label_39c83c;
        default: break;
    }

    ctx->pc = 0x39c810u;

    // 0x39c810: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39c810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39c814: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39c814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39c818: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x39C818u;
    {
        const bool branch_taken_0x39c818 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39C81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C818u;
        // 0x39c81c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39c818) {
            ctx->pc = 0x39C834u;
            goto label_39c834;
        }
    }
    ctx->pc = 0x39C820u;
    // 0x39c820: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x39C820u;
    SET_GPR_U32(ctx, 31, 0x39C828u);
    ctx->pc = 0x39C824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C820u;
    // 0x39c824: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39C820u, 0x39C828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C828u;
label_39c828:
    // 0x39c828: 0x8f843a30  lw          $a0, 0x3A30($gp)
    ctx->pc = 0x39c828u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14896)));
    // 0x39c82c: 0xc0e71ba  jal         func_39C6E8
    ctx->pc = 0x39C82Cu;
    SET_GPR_U32(ctx, 31, 0x39C834u);
    ctx->pc = 0x39C830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C82Cu;
    // 0x39c830: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39C6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39C6E8u, 0x39C82Cu, 0x39C834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C834u;
label_39c834:
    // 0x39c834: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39C834u;
    SET_GPR_U32(ctx, 31, 0x39C83Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39C834u, 0x39C83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C83Cu;
label_39c83c:
    // 0x39c83c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39c83cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39c840: 0x3e00008  jr          $ra
    ctx->pc = 0x39C840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39C844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C840u;
        // 0x39c844: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C840u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39C848u;
}
