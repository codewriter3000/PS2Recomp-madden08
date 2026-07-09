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

// Function: FUN_003794d0
// Address: 0x3794d0 - 0x379500
void FUN_003794d0_0x3794d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003794d0_0x3794d0");
#endif

    switch (ctx->pc) {
        case 0x3794f4u: goto label_3794f4;
        default: break;
    }

    ctx->pc = 0x3794d0u;

    // 0x3794d0: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3794d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3794d4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3794d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3794d8: 0x244248f8  addiu       $v0, $v0, 0x48F8
    ctx->pc = 0x3794d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18680));
    // 0x3794dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3794dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3794e0: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x3794e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x3794e4: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3794E4u;
    {
        const bool branch_taken_0x3794e4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3794E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3794E4u;
        // 0x3794e8: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3794e4) {
            ctx->pc = 0x3794F4u;
            goto label_3794f4;
        }
    }
    ctx->pc = 0x3794ECu;
    // 0x3794ec: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3794ECu;
    SET_GPR_U32(ctx, 31, 0x3794F4u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3794ECu, 0x3794F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3794F4u;
label_3794f4:
    // 0x3794f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3794f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3794f8: 0x3e00008  jr          $ra
    ctx->pc = 0x3794F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3794FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3794F8u;
        // 0x3794fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3794F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x379500u;
}
