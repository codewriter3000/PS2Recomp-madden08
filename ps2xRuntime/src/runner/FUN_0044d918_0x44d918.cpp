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

// Function: FUN_0044d918
// Address: 0x44d918 - 0x44d948
void FUN_0044d918_0x44d918(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044d918_0x44d918");
#endif

    switch (ctx->pc) {
        case 0x44d93cu: goto label_44d93c;
        default: break;
    }

    ctx->pc = 0x44d918u;

    // 0x44d918: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44d918u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x44d91c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44d91cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x44d920: 0x2442ff88  addiu       $v0, $v0, -0x78
    ctx->pc = 0x44d920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967176));
    // 0x44d924: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44d924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44d928: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44d928u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x44d92c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x44D92Cu;
    {
        const bool branch_taken_0x44d92c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44D930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D92Cu;
        // 0x44d930: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d92c) {
            ctx->pc = 0x44D93Cu;
            goto label_44d93c;
        }
    }
    ctx->pc = 0x44D934u;
    // 0x44d934: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x44D934u;
    SET_GPR_U32(ctx, 31, 0x44D93Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44D934u, 0x44D93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44D93Cu;
label_44d93c:
    // 0x44d93c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44d93cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44d940: 0x3e00008  jr          $ra
    ctx->pc = 0x44D940u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D940u;
        // 0x44d944: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D940u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D948u;
}
