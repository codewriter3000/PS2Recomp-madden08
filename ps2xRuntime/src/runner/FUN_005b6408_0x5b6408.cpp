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

// Function: FUN_005b6408
// Address: 0x5b6408 - 0x5b6438
void FUN_005b6408_0x5b6408(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b6408_0x5b6408");
#endif

    switch (ctx->pc) {
        case 0x5b642cu: goto label_5b642c;
        default: break;
    }

    ctx->pc = 0x5b6408u;

    // 0x5b6408: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5b6408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5b640c: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5b640cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5b6410: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b6410u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b6414: 0x2442ac90  addiu       $v0, $v0, -0x5370
    ctx->pc = 0x5b6414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945936));
    // 0x5b6418: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x5b6418u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x5b641c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5B641Cu;
    {
        const bool branch_taken_0x5b641c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B6420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B641Cu;
        // 0x5b6420: 0xac8200e4  sw          $v0, 0xE4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 228), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b641c) {
            ctx->pc = 0x5B642Cu;
            goto label_5b642c;
        }
    }
    ctx->pc = 0x5B6424u;
    // 0x5b6424: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x5B6424u;
    SET_GPR_U32(ctx, 31, 0x5B642Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x5B6424u, 0x5B642Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B642Cu;
label_5b642c:
    // 0x5b642c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b642cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b6430: 0x3e00008  jr          $ra
    ctx->pc = 0x5B6430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B6434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6430u;
        // 0x5b6434: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B6430u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B6438u;
}
