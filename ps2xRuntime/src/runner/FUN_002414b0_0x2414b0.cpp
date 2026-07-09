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

// Function: FUN_002414b0
// Address: 0x2414b0 - 0x2414e0
void FUN_002414b0_0x2414b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002414b0_0x2414b0");
#endif

    switch (ctx->pc) {
        case 0x2414ccu: goto label_2414cc;
        case 0x2414d4u: goto label_2414d4;
        default: break;
    }

    ctx->pc = 0x2414b0u;

    // 0x2414b0: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2414b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2414b4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2414b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2414b8: 0x8c434a70  lw          $v1, 0x4A70($v0)
    ctx->pc = 0x2414b8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x884A70u));
    // 0x2414bc: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2414BCu;
    {
        const bool branch_taken_0x2414bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2414C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2414BCu;
        // 0x2414c0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2414bc) {
            ctx->pc = 0x2414CCu;
            goto label_2414cc;
        }
    }
    ctx->pc = 0x2414C4u;
    // 0x2414c4: 0xc090516  jal         func_241458
    ctx->pc = 0x2414C4u;
    SET_GPR_U32(ctx, 31, 0x2414CCu);
    ctx->pc = 0x241458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x241458u, 0x2414C4u, 0x2414CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2414CCu;
label_2414cc:
    // 0x2414cc: 0xc090504  jal         func_241410
    ctx->pc = 0x2414CCu;
    SET_GPR_U32(ctx, 31, 0x2414D4u);
    ctx->pc = 0x241410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x241410u, 0x2414CCu, 0x2414D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2414D4u;
label_2414d4:
    // 0x2414d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2414d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2414d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2414D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2414DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2414D8u;
        // 0x2414dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2414D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2414E0u;
}
