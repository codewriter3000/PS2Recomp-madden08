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

// Function: FUN_0044d6d0
// Address: 0x44d6d0 - 0x44d700
void FUN_0044d6d0_0x44d6d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044d6d0_0x44d6d0");
#endif

    switch (ctx->pc) {
        case 0x44d6f4u: goto label_44d6f4;
        default: break;
    }

    ctx->pc = 0x44d6d0u;

    // 0x44d6d0: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44d6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x44d6d4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44d6d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x44d6d8: 0x24420430  addiu       $v0, $v0, 0x430
    ctx->pc = 0x44d6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1072));
    // 0x44d6dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44d6dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44d6e0: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44d6e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x44d6e4: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x44D6E4u;
    {
        const bool branch_taken_0x44d6e4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44D6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D6E4u;
        // 0x44d6e8: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d6e4) {
            ctx->pc = 0x44D6F4u;
            goto label_44d6f4;
        }
    }
    ctx->pc = 0x44D6ECu;
    // 0x44d6ec: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x44D6ECu;
    SET_GPR_U32(ctx, 31, 0x44D6F4u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44D6ECu, 0x44D6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44D6F4u;
label_44d6f4:
    // 0x44d6f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44d6f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44d6f8: 0x3e00008  jr          $ra
    ctx->pc = 0x44D6F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D6F8u;
        // 0x44d6fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D6F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D700u;
}
