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

// Function: FUN_0022c8a8
// Address: 0x22c8a8 - 0x22c8d0
void FUN_0022c8a8_0x22c8a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0022c8a8_0x22c8a8");
#endif

    switch (ctx->pc) {
        case 0x22c8c4u: goto label_22c8c4;
        default: break;
    }

    ctx->pc = 0x22c8a8u;

    // 0x22c8a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x22c8a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x22c8ac: 0x2c82001f  sltiu       $v0, $a0, 0x1F
    ctx->pc = 0x22c8acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x22c8b0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x22C8B0u;
    {
        const bool branch_taken_0x22c8b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C8B0u;
        // 0x22c8b4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c8b0) {
            ctx->pc = 0x22C8BCu;
            goto label_22c8bc;
        }
    }
    ctx->pc = 0x22C8B8u;
    // 0x22c8b8: 0xaf84db38  sw          $a0, -0x24C8($gp)
    ctx->pc = 0x22c8b8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957880), GPR_U32(ctx, 4));
label_22c8bc:
    // 0x22c8bc: 0xc08b234  jal         func_22C8D0
    ctx->pc = 0x22C8BCu;
    SET_GPR_U32(ctx, 31, 0x22C8C4u);
    ctx->pc = 0x22C8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22C8D0u, 0x22C8BCu, 0x22C8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C8C4u;
label_22c8c4:
    // 0x22c8c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22c8c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22c8c8: 0x3e00008  jr          $ra
    ctx->pc = 0x22C8C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22C8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C8C8u;
        // 0x22c8cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C8C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22C8D0u;
}
