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

// Function: FUN_00785658
// Address: 0x785658 - 0x785688
void FUN_00785658_0x785658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00785658_0x785658");
#endif

    switch (ctx->pc) {
        case 0x78567cu: goto label_78567c;
        default: break;
    }

    ctx->pc = 0x785658u;

    // 0x785658: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x785658u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x78565c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x78565cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x785660: 0x2442f138  addiu       $v0, $v0, -0xEC8
    ctx->pc = 0x785660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963512));
    // 0x785664: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x785664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x785668: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x785668u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x78566c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x78566Cu;
    {
        const bool branch_taken_0x78566c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x785670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78566Cu;
        // 0x785670: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78566c) {
            ctx->pc = 0x78567Cu;
            goto label_78567c;
        }
    }
    ctx->pc = 0x785674u;
    // 0x785674: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x785674u;
    SET_GPR_U32(ctx, 31, 0x78567Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x785674u, 0x78567Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78567Cu;
label_78567c:
    // 0x78567c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78567cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x785680: 0x3e00008  jr          $ra
    ctx->pc = 0x785680u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x785684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785680u;
        // 0x785684: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x785680u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x785688u;
}
