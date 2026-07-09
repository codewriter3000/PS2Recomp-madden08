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

// Function: FUN_0046f9a0
// Address: 0x46f9a0 - 0x46f9c0
void FUN_0046f9a0_0x46f9a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046f9a0_0x46f9a0");
#endif

    switch (ctx->pc) {
        case 0x46f9b4u: goto label_46f9b4;
        default: break;
    }

    ctx->pc = 0x46f9a0u;

    // 0x46f9a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x46f9a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x46f9a4: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x46f9a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x46f9a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46f9a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46f9ac: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x46F9ACu;
    SET_GPR_U32(ctx, 31, 0x46F9B4u);
    ctx->pc = 0x46F9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46F9ACu;
    // 0x46f9b0: 0x42603  sra         $a0, $a0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x46F9ACu, 0x46F9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46F9B4u;
label_46f9b4:
    // 0x46f9b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46f9b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46f9b8: 0x3e00008  jr          $ra
    ctx->pc = 0x46F9B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46F9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F9B8u;
        // 0x46f9bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46F9B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46F9C0u;
}
