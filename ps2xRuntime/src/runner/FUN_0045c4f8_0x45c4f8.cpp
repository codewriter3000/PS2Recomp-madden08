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

// Function: FUN_0045c4f8
// Address: 0x45c4f8 - 0x45c528
void FUN_0045c4f8_0x45c4f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0045c4f8_0x45c4f8");
#endif

    switch (ctx->pc) {
        case 0x45c51cu: goto label_45c51c;
        default: break;
    }

    ctx->pc = 0x45c4f8u;

    // 0x45c4f8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x45c4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x45c4fc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x45c4fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x45c500: 0x24425de8  addiu       $v0, $v0, 0x5DE8
    ctx->pc = 0x45c500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24040));
    // 0x45c504: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45c504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45c508: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x45c508u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x45c50c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x45C50Cu;
    {
        const bool branch_taken_0x45c50c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x45C510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C50Cu;
        // 0x45c510: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45c50c) {
            ctx->pc = 0x45C51Cu;
            goto label_45c51c;
        }
    }
    ctx->pc = 0x45C514u;
    // 0x45c514: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x45C514u;
    SET_GPR_U32(ctx, 31, 0x45C51Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x45C514u, 0x45C51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45C51Cu;
label_45c51c:
    // 0x45c51c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45c51cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45c520: 0x3e00008  jr          $ra
    ctx->pc = 0x45C520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45C524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C520u;
        // 0x45c524: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45C520u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45C528u;
}
