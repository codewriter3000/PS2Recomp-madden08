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

// Function: FUN_0044d978
// Address: 0x44d978 - 0x44d9ac
void FUN_0044d978_0x44d978(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044d978_0x44d978");
#endif

    switch (ctx->pc) {
        case 0x44d9a0u: goto label_44d9a0;
        default: break;
    }

    ctx->pc = 0x44d978u;

    // 0x44d978: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44d978u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x44d97c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44d97cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x44d980: 0x2442ff30  addiu       $v0, $v0, -0xD0
    ctx->pc = 0x44d980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967088));
    // 0x44d984: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44d984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44d988: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x44d988u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x44d98c: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44d98cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x44d990: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x44D990u;
    {
        const bool branch_taken_0x44d990 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44D994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D990u;
        // 0x44d994: 0xaf8042d0  sw          $zero, 0x42D0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 17104), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d990) {
            ctx->pc = 0x44D9A0u;
            goto label_44d9a0;
        }
    }
    ctx->pc = 0x44D998u;
    // 0x44d998: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x44D998u;
    SET_GPR_U32(ctx, 31, 0x44D9A0u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44D998u, 0x44D9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44D9A0u;
label_44d9a0:
    // 0x44d9a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44d9a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44d9a4: 0x3e00008  jr          $ra
    ctx->pc = 0x44D9A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D9A4u;
        // 0x44d9a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D9A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D9ACu;
}
