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

// Function: FUN_00219818
// Address: 0x219818 - 0x219838
void FUN_00219818_0x219818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00219818_0x219818");
#endif

    switch (ctx->pc) {
        case 0x21982cu: goto label_21982c;
        default: break;
    }

    ctx->pc = 0x219818u;

    // 0x219818: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x219818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21981c: 0x3c044554  lui         $a0, 0x4554
    ctx->pc = 0x21981cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17748 << 16));
    // 0x219820: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x219820u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x219824: 0xc1fe214  jal         func_7F8850
    ctx->pc = 0x219824u;
    SET_GPR_U32(ctx, 31, 0x21982Cu);
    ctx->pc = 0x219828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219824u;
    // 0x219828: 0x34845845  ori         $a0, $a0, 0x5845 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)22597);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8850u, 0x219824u, 0x21982Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21982Cu;
label_21982c:
    // 0x21982c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x21982cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x219830: 0x3e00008  jr          $ra
    ctx->pc = 0x219830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x219834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219830u;
        // 0x219834: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x219830u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x219838u;
}
