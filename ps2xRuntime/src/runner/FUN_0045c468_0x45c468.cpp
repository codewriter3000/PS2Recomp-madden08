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

// Function: FUN_0045c468
// Address: 0x45c468 - 0x45c498
void FUN_0045c468_0x45c468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0045c468_0x45c468");
#endif

    switch (ctx->pc) {
        case 0x45c48cu: goto label_45c48c;
        default: break;
    }

    ctx->pc = 0x45c468u;

    // 0x45c468: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x45c468u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x45c46c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x45c46cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x45c470: 0x24425d98  addiu       $v0, $v0, 0x5D98
    ctx->pc = 0x45c470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23960));
    // 0x45c474: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45c474u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45c478: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x45c478u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x45c47c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x45C47Cu;
    {
        const bool branch_taken_0x45c47c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x45C480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C47Cu;
        // 0x45c480: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45c47c) {
            ctx->pc = 0x45C48Cu;
            goto label_45c48c;
        }
    }
    ctx->pc = 0x45C484u;
    // 0x45c484: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x45C484u;
    SET_GPR_U32(ctx, 31, 0x45C48Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x45C484u, 0x45C48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45C48Cu;
label_45c48c:
    // 0x45c48c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45c48cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45c490: 0x3e00008  jr          $ra
    ctx->pc = 0x45C490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45C494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C490u;
        // 0x45c494: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45C490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45C498u;
}
