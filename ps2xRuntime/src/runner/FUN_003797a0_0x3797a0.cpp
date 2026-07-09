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

// Function: FUN_003797a0
// Address: 0x3797a0 - 0x3797d0
void FUN_003797a0_0x3797a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003797a0_0x3797a0");
#endif

    switch (ctx->pc) {
        case 0x3797c4u: goto label_3797c4;
        default: break;
    }

    ctx->pc = 0x3797a0u;

    // 0x3797a0: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3797a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3797a4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3797a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3797a8: 0x24424a60  addiu       $v0, $v0, 0x4A60
    ctx->pc = 0x3797a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19040));
    // 0x3797ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3797acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3797b0: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x3797b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x3797b4: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3797B4u;
    {
        const bool branch_taken_0x3797b4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3797B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3797B4u;
        // 0x3797b8: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3797b4) {
            ctx->pc = 0x3797C4u;
            goto label_3797c4;
        }
    }
    ctx->pc = 0x3797BCu;
    // 0x3797bc: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3797BCu;
    SET_GPR_U32(ctx, 31, 0x3797C4u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3797BCu, 0x3797C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3797C4u;
label_3797c4:
    // 0x3797c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3797c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3797c8: 0x3e00008  jr          $ra
    ctx->pc = 0x3797C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3797CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3797C8u;
        // 0x3797cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3797C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3797D0u;
}
