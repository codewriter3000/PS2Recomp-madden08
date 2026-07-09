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

// Function: FUN_003ac430
// Address: 0x3ac430 - 0x3ac460
void FUN_003ac430_0x3ac430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ac430_0x3ac430");
#endif

    switch (ctx->pc) {
        case 0x3ac454u: goto label_3ac454;
        default: break;
    }

    ctx->pc = 0x3ac430u;

    // 0x3ac430: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3ac430u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3ac434: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3ac434u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3ac438: 0x2442f310  addiu       $v0, $v0, -0xCF0
    ctx->pc = 0x3ac438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963984));
    // 0x3ac43c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ac43cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ac440: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x3ac440u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x3ac444: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3AC444u;
    {
        const bool branch_taken_0x3ac444 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AC448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC444u;
        // 0x3ac448: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ac444) {
            ctx->pc = 0x3AC454u;
            goto label_3ac454;
        }
    }
    ctx->pc = 0x3AC44Cu;
    // 0x3ac44c: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3AC44Cu;
    SET_GPR_U32(ctx, 31, 0x3AC454u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3AC44Cu, 0x3AC454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC454u;
label_3ac454:
    // 0x3ac454: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ac454u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ac458: 0x3e00008  jr          $ra
    ctx->pc = 0x3AC458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AC45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC458u;
        // 0x3ac45c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AC458u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AC460u;
}
