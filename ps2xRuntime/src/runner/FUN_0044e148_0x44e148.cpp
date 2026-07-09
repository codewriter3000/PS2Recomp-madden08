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

// Function: FUN_0044e148
// Address: 0x44e148 - 0x44e17c
void FUN_0044e148_0x44e148(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044e148_0x44e148");
#endif

    switch (ctx->pc) {
        case 0x44e170u: goto label_44e170;
        default: break;
    }

    ctx->pc = 0x44e148u;

    // 0x44e148: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44e148u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x44e14c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44e14cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x44e150: 0x2442fa00  addiu       $v0, $v0, -0x600
    ctx->pc = 0x44e150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965760));
    // 0x44e154: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44e154u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44e158: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x44e158u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x44e15c: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44e15cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x44e160: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x44E160u;
    {
        const bool branch_taken_0x44e160 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44E164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E160u;
        // 0x44e164: 0xaf804a7c  sw          $zero, 0x4A7C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 19068), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44e160) {
            ctx->pc = 0x44E170u;
            goto label_44e170;
        }
    }
    ctx->pc = 0x44E168u;
    // 0x44e168: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x44E168u;
    SET_GPR_U32(ctx, 31, 0x44E170u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44E168u, 0x44E170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44E170u;
label_44e170:
    // 0x44e170: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44e170u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44e174: 0x3e00008  jr          $ra
    ctx->pc = 0x44E174u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44E178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44E174u;
        // 0x44e178: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44E174u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44E17Cu;
}
