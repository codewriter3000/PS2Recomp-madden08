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

// Function: FUN_00786cb8
// Address: 0x786cb8 - 0x786ce8
void FUN_00786cb8_0x786cb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00786cb8_0x786cb8");
#endif

    switch (ctx->pc) {
        case 0x786cdcu: goto label_786cdc;
        default: break;
    }

    ctx->pc = 0x786cb8u;

    // 0x786cb8: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x786cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x786cbc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x786cbcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x786cc0: 0x2442f138  addiu       $v0, $v0, -0xEC8
    ctx->pc = 0x786cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963512));
    // 0x786cc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x786cc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x786cc8: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x786cc8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x786ccc: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x786CCCu;
    {
        const bool branch_taken_0x786ccc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x786CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786CCCu;
        // 0x786cd0: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x786ccc) {
            ctx->pc = 0x786CDCu;
            goto label_786cdc;
        }
    }
    ctx->pc = 0x786CD4u;
    // 0x786cd4: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x786CD4u;
    SET_GPR_U32(ctx, 31, 0x786CDCu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x786CD4u, 0x786CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x786CDCu;
label_786cdc:
    // 0x786cdc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x786cdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x786ce0: 0x3e00008  jr          $ra
    ctx->pc = 0x786CE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x786CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786CE0u;
        // 0x786ce4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x786CE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x786CE8u;
}
