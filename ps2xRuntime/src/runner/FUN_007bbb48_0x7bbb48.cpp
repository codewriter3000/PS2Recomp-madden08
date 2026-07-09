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

// Function: FUN_007bbb48
// Address: 0x7bbb48 - 0x7bbb78
void FUN_007bbb48_0x7bbb48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007bbb48_0x7bbb48");
#endif

    switch (ctx->pc) {
        case 0x7bbb6cu: goto label_7bbb6c;
        default: break;
    }

    ctx->pc = 0x7bbb48u;

    // 0x7bbb48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7bbb48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7bbb4c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7bbb4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x7bbb50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7bbb50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7bbb54: 0x24420300  addiu       $v0, $v0, 0x300
    ctx->pc = 0x7bbb54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 768));
    // 0x7bbb58: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x7bbb58u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x7bbb5c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7BBB5Cu;
    {
        const bool branch_taken_0x7bbb5c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BBB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBB5Cu;
        // 0x7bbb60: 0xac820020  sw          $v0, 0x20($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bbb5c) {
            ctx->pc = 0x7BBB6Cu;
            goto label_7bbb6c;
        }
    }
    ctx->pc = 0x7BBB64u;
    // 0x7bbb64: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x7BBB64u;
    SET_GPR_U32(ctx, 31, 0x7BBB6Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x7BBB64u, 0x7BBB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BBB6Cu;
label_7bbb6c:
    // 0x7bbb6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7bbb6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7bbb70: 0x3e00008  jr          $ra
    ctx->pc = 0x7BBB70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BBB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBB70u;
        // 0x7bbb74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BBB70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BBB78u;
}
