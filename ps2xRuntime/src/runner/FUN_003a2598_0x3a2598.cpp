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

// Function: FUN_003a2598
// Address: 0x3a2598 - 0x3a25c8
void FUN_003a2598_0x3a2598(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a2598_0x3a2598");
#endif

    switch (ctx->pc) {
        case 0x3a25b4u: goto label_3a25b4;
        case 0x3a25bcu: goto label_3a25bc;
        default: break;
    }

    ctx->pc = 0x3a2598u;

    // 0x3a2598: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a2598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a259c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a259cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a25a0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3A25A0u;
    {
        const bool branch_taken_0x3a25a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A25A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A25A0u;
        // 0x3a25a4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a25a0) {
            ctx->pc = 0x3A25B4u;
            goto label_3a25b4;
        }
    }
    ctx->pc = 0x3A25A8u;
    // 0x3a25a8: 0x8f823ef8  lw          $v0, 0x3EF8($gp)
    ctx->pc = 0x3a25a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16120)));
    // 0x3a25ac: 0xc0e43b0  jal         func_390EC0
    ctx->pc = 0x3A25ACu;
    SET_GPR_U32(ctx, 31, 0x3A25B4u);
    ctx->pc = 0x3A25B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A25ACu;
    // 0x3a25b0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x390EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x390EC0u, 0x3A25ACu, 0x3A25B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A25B4u;
label_3a25b4:
    // 0x3a25b4: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A25B4u;
    SET_GPR_U32(ctx, 31, 0x3A25BCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A25B4u, 0x3A25BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A25BCu;
label_3a25bc:
    // 0x3a25bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a25bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a25c0: 0x3e00008  jr          $ra
    ctx->pc = 0x3A25C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A25C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A25C0u;
        // 0x3a25c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A25C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A25C8u;
}
