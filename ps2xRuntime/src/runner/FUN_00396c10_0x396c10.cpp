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

// Function: FUN_00396c10
// Address: 0x396c10 - 0x396c40
void FUN_00396c10_0x396c10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00396c10_0x396c10");
#endif

    switch (ctx->pc) {
        case 0x396c34u: goto label_396c34;
        default: break;
    }

    ctx->pc = 0x396c10u;

    // 0x396c10: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x396c10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x396c14: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x396c14u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x396c18: 0x2442f098  addiu       $v0, $v0, -0xF68
    ctx->pc = 0x396c18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963352));
    // 0x396c1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x396c1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x396c20: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x396c20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x396c24: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x396C24u;
    {
        const bool branch_taken_0x396c24 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x396C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396C24u;
        // 0x396c28: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x396c24) {
            ctx->pc = 0x396C34u;
            goto label_396c34;
        }
    }
    ctx->pc = 0x396C2Cu;
    // 0x396c2c: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x396C2Cu;
    SET_GPR_U32(ctx, 31, 0x396C34u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x396C2Cu, 0x396C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396C34u;
label_396c34:
    // 0x396c34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x396c34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x396c38: 0x3e00008  jr          $ra
    ctx->pc = 0x396C38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x396C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396C38u;
        // 0x396c3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396C38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x396C40u;
}
