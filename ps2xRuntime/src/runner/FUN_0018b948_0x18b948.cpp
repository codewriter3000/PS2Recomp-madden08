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

// Function: FUN_0018b948
// Address: 0x18b948 - 0x18b970
void FUN_0018b948_0x18b948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0018b948_0x18b948");
#endif

    switch (ctx->pc) {
        case 0x18b960u: goto label_18b960;
        default: break;
    }

    ctx->pc = 0x18b948u;

    // 0x18b948: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18b948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18b94c: 0x8f84d668  lw          $a0, -0x2998($gp)
    ctx->pc = 0x18b94cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956648)));
    // 0x18b950: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x18B950u;
    {
        const bool branch_taken_0x18b950 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B950u;
        // 0x18b954: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b950) {
            ctx->pc = 0x18B964u;
            goto label_18b964;
        }
    }
    ctx->pc = 0x18B958u;
    // 0x18b958: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x18B958u;
    SET_GPR_U32(ctx, 31, 0x18B960u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x18B958u, 0x18B960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B960u;
label_18b960:
    // 0x18b960: 0xaf80d668  sw          $zero, -0x2998($gp)
    ctx->pc = 0x18b960u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294956648), GPR_U32(ctx, 0));
label_18b964:
    // 0x18b964: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18b964u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18b968: 0x3e00008  jr          $ra
    ctx->pc = 0x18B968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18B96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B968u;
        // 0x18b96c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18B968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18B970u;
}
