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

// Function: FUN_005f9c18
// Address: 0x5f9c18 - 0x5f9c48
void FUN_005f9c18_0x5f9c18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005f9c18_0x5f9c18");
#endif

    switch (ctx->pc) {
        case 0x5f9c3cu: goto label_5f9c3c;
        default: break;
    }

    ctx->pc = 0x5f9c18u;

    // 0x5f9c18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5f9c18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5f9c1c: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5f9c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5f9c20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f9c20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f9c24: 0x2442f6a0  addiu       $v0, $v0, -0x960
    ctx->pc = 0x5f9c24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964896));
    // 0x5f9c28: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x5f9c28u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x5f9c2c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5F9C2Cu;
    {
        const bool branch_taken_0x5f9c2c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F9C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9C2Cu;
        // 0x5f9c30: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f9c2c) {
            ctx->pc = 0x5F9C3Cu;
            goto label_5f9c3c;
        }
    }
    ctx->pc = 0x5F9C34u;
    // 0x5f9c34: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x5F9C34u;
    SET_GPR_U32(ctx, 31, 0x5F9C3Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x5F9C34u, 0x5F9C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9C3Cu;
label_5f9c3c:
    // 0x5f9c3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f9c3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f9c40: 0x3e00008  jr          $ra
    ctx->pc = 0x5F9C40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F9C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9C40u;
        // 0x5f9c44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F9C40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F9C48u;
}
