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

// Function: FUN_003792d8
// Address: 0x3792d8 - 0x379308
void FUN_003792d8_0x3792d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003792d8_0x3792d8");
#endif

    switch (ctx->pc) {
        case 0x3792fcu: goto label_3792fc;
        default: break;
    }

    ctx->pc = 0x3792d8u;

    // 0x3792d8: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3792d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3792dc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3792dcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3792e0: 0x24424818  addiu       $v0, $v0, 0x4818
    ctx->pc = 0x3792e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18456));
    // 0x3792e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3792e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3792e8: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x3792e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x3792ec: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3792ECu;
    {
        const bool branch_taken_0x3792ec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3792F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3792ECu;
        // 0x3792f0: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3792ec) {
            ctx->pc = 0x3792FCu;
            goto label_3792fc;
        }
    }
    ctx->pc = 0x3792F4u;
    // 0x3792f4: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3792F4u;
    SET_GPR_U32(ctx, 31, 0x3792FCu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3792F4u, 0x3792FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3792FCu;
label_3792fc:
    // 0x3792fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3792fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x379300: 0x3e00008  jr          $ra
    ctx->pc = 0x379300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x379304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x379300u;
        // 0x379304: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x379300u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x379308u;
}
