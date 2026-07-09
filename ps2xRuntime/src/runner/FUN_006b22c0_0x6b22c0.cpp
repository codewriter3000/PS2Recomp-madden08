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

// Function: FUN_006b22c0
// Address: 0x6b22c0 - 0x6b22e8
void FUN_006b22c0_0x6b22c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b22c0_0x6b22c0");
#endif

    switch (ctx->pc) {
        case 0x6b22dcu: goto label_6b22dc;
        default: break;
    }

    ctx->pc = 0x6b22c0u;

    // 0x6b22c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6b22c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6b22c4: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x6b22c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x6b22c8: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x6b22c8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x6b22cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6b22ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6b22d0: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x6b22d0u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    // 0x6b22d4: 0xc1ac7ac  jal         func_6B1EB0
    ctx->pc = 0x6B22D4u;
    SET_GPR_U32(ctx, 31, 0x6B22DCu);
    ctx->pc = 0x6B22D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B22D4u;
    // 0x6b22d8: 0x52e03  sra         $a1, $a1, 24 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B1EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B1EB0u, 0x6B22D4u, 0x6B22DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B22DCu;
label_6b22dc:
    // 0x6b22dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b22dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b22e0: 0x3e00008  jr          $ra
    ctx->pc = 0x6B22E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B22E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B22E0u;
        // 0x6b22e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B22E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B22E8u;
}
