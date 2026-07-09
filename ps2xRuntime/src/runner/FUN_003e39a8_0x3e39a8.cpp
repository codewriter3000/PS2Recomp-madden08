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

// Function: FUN_003e39a8
// Address: 0x3e39a8 - 0x3e39f4
void FUN_003e39a8_0x3e39a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e39a8_0x3e39a8");
#endif

    switch (ctx->pc) {
        case 0x3e39e8u: goto label_3e39e8;
        default: break;
    }

    ctx->pc = 0x3e39a8u;

    // 0x3e39a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3e39a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3e39ac: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x3e39acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e39b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e39b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e39b4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3e39b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e39b8: 0x8ca30020  lw          $v1, 0x20($a1)
    ctx->pc = 0x3e39b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x3e39bc: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x3e39bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x3e39c0: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x3e39c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3e39c4: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3E39C4u;
    {
        const bool branch_taken_0x3e39c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E39C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E39C4u;
        // 0x3e39c8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e39c4) {
            ctx->pc = 0x3E39ECu;
            goto label_3e39ec;
        }
    }
    ctx->pc = 0x3E39CCu;
    // 0x3e39cc: 0x8ca30014  lw          $v1, 0x14($a1)
    ctx->pc = 0x3e39ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x3e39d0: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x3e39d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x3e39d4: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x3e39d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3e39d8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3E39D8u;
    {
        const bool branch_taken_0x3e39d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e39d8) {
            ctx->pc = 0x3E39ECu;
            goto label_3e39ec;
        }
    }
    ctx->pc = 0x3E39E0u;
    // 0x3e39e0: 0xc0f805c  jal         func_3E0170
    ctx->pc = 0x3E39E0u;
    SET_GPR_U32(ctx, 31, 0x3E39E8u);
    ctx->pc = 0x3E0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0170u, 0x3E39E0u, 0x3E39E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E39E8u;
label_3e39e8:
    // 0x3e39e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e39e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3e39ec:
    // 0x3e39ec: 0x3e00008  jr          $ra
    ctx->pc = 0x3E39ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E39F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E39ECu;
        // 0x3e39f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E39ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E39F4u;
}
