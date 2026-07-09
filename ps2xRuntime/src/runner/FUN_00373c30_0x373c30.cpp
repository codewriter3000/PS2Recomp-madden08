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

// Function: FUN_00373c30
// Address: 0x373c30 - 0x373c60
void FUN_00373c30_0x373c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00373c30_0x373c30");
#endif

    switch (ctx->pc) {
        case 0x373c54u: goto label_373c54;
        default: break;
    }

    ctx->pc = 0x373c30u;

    // 0x373c30: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x373c30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x373c34: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x373c34u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x373c38: 0x2442c528  addiu       $v0, $v0, -0x3AD8
    ctx->pc = 0x373c38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952232));
    // 0x373c3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x373c3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x373c40: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x373c40u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x373c44: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x373C44u;
    {
        const bool branch_taken_0x373c44 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x373C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373C44u;
        // 0x373c48: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x373c44) {
            ctx->pc = 0x373C54u;
            goto label_373c54;
        }
    }
    ctx->pc = 0x373C4Cu;
    // 0x373c4c: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x373C4Cu;
    SET_GPR_U32(ctx, 31, 0x373C54u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x373C4Cu, 0x373C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373C54u;
label_373c54:
    // 0x373c54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x373c54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x373c58: 0x3e00008  jr          $ra
    ctx->pc = 0x373C58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x373C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373C58u;
        // 0x373c5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x373C58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x373C60u;
}
