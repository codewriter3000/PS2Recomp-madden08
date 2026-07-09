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

// Function: FUN_004660a8
// Address: 0x4660a8 - 0x4660d8
void FUN_004660a8_0x4660a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004660a8_0x4660a8");
#endif

    switch (ctx->pc) {
        case 0x4660ccu: goto label_4660cc;
        default: break;
    }

    ctx->pc = 0x4660a8u;

    // 0x4660a8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x4660a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x4660ac: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4660acu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4660b0: 0x244255e8  addiu       $v0, $v0, 0x55E8
    ctx->pc = 0x4660b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21992));
    // 0x4660b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4660b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4660b8: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x4660b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x4660bc: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4660BCu;
    {
        const bool branch_taken_0x4660bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x4660C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4660BCu;
        // 0x4660c0: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4660bc) {
            ctx->pc = 0x4660CCu;
            goto label_4660cc;
        }
    }
    ctx->pc = 0x4660C4u;
    // 0x4660c4: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x4660C4u;
    SET_GPR_U32(ctx, 31, 0x4660CCu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x4660C4u, 0x4660CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4660CCu;
label_4660cc:
    // 0x4660cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4660ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4660d0: 0x3e00008  jr          $ra
    ctx->pc = 0x4660D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4660D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4660D0u;
        // 0x4660d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4660D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4660D8u;
}
