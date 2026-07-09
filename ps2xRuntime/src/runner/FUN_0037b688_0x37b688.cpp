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

// Function: FUN_0037b688
// Address: 0x37b688 - 0x37b6b8
void FUN_0037b688_0x37b688(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037b688_0x37b688");
#endif

    switch (ctx->pc) {
        case 0x37b6acu: goto label_37b6ac;
        default: break;
    }

    ctx->pc = 0x37b688u;

    // 0x37b688: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37b688u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x37b68c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x37b68cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x37b690: 0x24429ac8  addiu       $v0, $v0, -0x6538
    ctx->pc = 0x37b690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941384));
    // 0x37b694: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37b694u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37b698: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x37b698u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x37b69c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x37B69Cu;
    {
        const bool branch_taken_0x37b69c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x37B6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B69Cu;
        // 0x37b6a0: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37b69c) {
            ctx->pc = 0x37B6ACu;
            goto label_37b6ac;
        }
    }
    ctx->pc = 0x37B6A4u;
    // 0x37b6a4: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x37B6A4u;
    SET_GPR_U32(ctx, 31, 0x37B6ACu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x37B6A4u, 0x37B6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37B6ACu;
label_37b6ac:
    // 0x37b6ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37b6acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37b6b0: 0x3e00008  jr          $ra
    ctx->pc = 0x37B6B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37B6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B6B0u;
        // 0x37b6b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37B6B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37B6B8u;
}
