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

// Function: FUN_003b2e30
// Address: 0x3b2e30 - 0x3b2e60
void FUN_003b2e30_0x3b2e30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b2e30_0x3b2e30");
#endif

    switch (ctx->pc) {
        case 0x3b2e54u: goto label_3b2e54;
        default: break;
    }

    ctx->pc = 0x3b2e30u;

    // 0x3b2e30: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3b2e30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3b2e34: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b2e34u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b2e38: 0x24421780  addiu       $v0, $v0, 0x1780
    ctx->pc = 0x3b2e38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6016));
    // 0x3b2e3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b2e3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b2e40: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x3b2e40u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x3b2e44: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3B2E44u;
    {
        const bool branch_taken_0x3b2e44 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B2E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2E44u;
        // 0x3b2e48: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b2e44) {
            ctx->pc = 0x3B2E54u;
            goto label_3b2e54;
        }
    }
    ctx->pc = 0x3B2E4Cu;
    // 0x3b2e4c: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3B2E4Cu;
    SET_GPR_U32(ctx, 31, 0x3B2E54u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3B2E4Cu, 0x3B2E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2E54u;
label_3b2e54:
    // 0x3b2e54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b2e54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b2e58: 0x3e00008  jr          $ra
    ctx->pc = 0x3B2E58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B2E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2E58u;
        // 0x3b2e5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B2E58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B2E60u;
}
