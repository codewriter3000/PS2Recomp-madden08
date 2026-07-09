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

// Function: FUN_0044c7d8
// Address: 0x44c7d8 - 0x44c808
void FUN_0044c7d8_0x44c7d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044c7d8_0x44c7d8");
#endif

    switch (ctx->pc) {
        case 0x44c7fcu: goto label_44c7fc;
        default: break;
    }

    ctx->pc = 0x44c7d8u;

    // 0x44c7d8: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44c7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x44c7dc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44c7dcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x44c7e0: 0x2442ff88  addiu       $v0, $v0, -0x78
    ctx->pc = 0x44c7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967176));
    // 0x44c7e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44c7e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44c7e8: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44c7e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x44c7ec: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x44C7ECu;
    {
        const bool branch_taken_0x44c7ec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44C7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C7ECu;
        // 0x44c7f0: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44c7ec) {
            ctx->pc = 0x44C7FCu;
            goto label_44c7fc;
        }
    }
    ctx->pc = 0x44C7F4u;
    // 0x44c7f4: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x44C7F4u;
    SET_GPR_U32(ctx, 31, 0x44C7FCu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44C7F4u, 0x44C7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C7FCu;
label_44c7fc:
    // 0x44c7fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44c7fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44c800: 0x3e00008  jr          $ra
    ctx->pc = 0x44C800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44C804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C800u;
        // 0x44c804: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44C800u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44C808u;
}
