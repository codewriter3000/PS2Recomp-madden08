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

// Function: FUN_005f9d38
// Address: 0x5f9d38 - 0x5f9d68
void FUN_005f9d38_0x5f9d38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005f9d38_0x5f9d38");
#endif

    switch (ctx->pc) {
        case 0x5f9d5cu: goto label_5f9d5c;
        default: break;
    }

    ctx->pc = 0x5f9d38u;

    // 0x5f9d38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5f9d38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5f9d3c: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5f9d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5f9d40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f9d40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f9d44: 0x2442f6a0  addiu       $v0, $v0, -0x960
    ctx->pc = 0x5f9d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964896));
    // 0x5f9d48: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x5f9d48u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x5f9d4c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5F9D4Cu;
    {
        const bool branch_taken_0x5f9d4c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F9D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9D4Cu;
        // 0x5f9d50: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f9d4c) {
            ctx->pc = 0x5F9D5Cu;
            goto label_5f9d5c;
        }
    }
    ctx->pc = 0x5F9D54u;
    // 0x5f9d54: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x5F9D54u;
    SET_GPR_U32(ctx, 31, 0x5F9D5Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x5F9D54u, 0x5F9D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F9D5Cu;
label_5f9d5c:
    // 0x5f9d5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f9d5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f9d60: 0x3e00008  jr          $ra
    ctx->pc = 0x5F9D60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F9D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F9D60u;
        // 0x5f9d64: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F9D60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F9D68u;
}
