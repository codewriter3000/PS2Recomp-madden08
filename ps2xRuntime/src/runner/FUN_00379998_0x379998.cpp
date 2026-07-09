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

// Function: FUN_00379998
// Address: 0x379998 - 0x3799c8
void FUN_00379998_0x379998(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00379998_0x379998");
#endif

    switch (ctx->pc) {
        case 0x3799bcu: goto label_3799bc;
        default: break;
    }

    ctx->pc = 0x379998u;

    // 0x379998: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x379998u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x37999c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x37999cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3799a0: 0x24424b48  addiu       $v0, $v0, 0x4B48
    ctx->pc = 0x3799a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19272));
    // 0x3799a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3799a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3799a8: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x3799a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x3799ac: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3799ACu;
    {
        const bool branch_taken_0x3799ac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3799B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3799ACu;
        // 0x3799b0: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3799ac) {
            ctx->pc = 0x3799BCu;
            goto label_3799bc;
        }
    }
    ctx->pc = 0x3799B4u;
    // 0x3799b4: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3799B4u;
    SET_GPR_U32(ctx, 31, 0x3799BCu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3799B4u, 0x3799BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3799BCu;
label_3799bc:
    // 0x3799bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3799bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3799c0: 0x3e00008  jr          $ra
    ctx->pc = 0x3799C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3799C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3799C0u;
        // 0x3799c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3799C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3799C8u;
}
