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

// Function: FUN_003653c8
// Address: 0x3653c8 - 0x3653f0
void FUN_003653c8_0x3653c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003653c8_0x3653c8");
#endif

    switch (ctx->pc) {
        case 0x3653e4u: goto label_3653e4;
        default: break;
    }

    ctx->pc = 0x3653c8u;

    // 0x3653c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3653c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3653cc: 0x24c6fff9  addiu       $a2, $a2, -0x7
    ctx->pc = 0x3653ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967289));
    // 0x3653d0: 0x2cc60002  sltiu       $a2, $a2, 0x2
    ctx->pc = 0x3653d0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x3653d4: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x3653D4u;
    {
        const bool branch_taken_0x3653d4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3653D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3653D4u;
        // 0x3653d8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3653d4) {
            ctx->pc = 0x3653E4u;
            goto label_3653e4;
        }
    }
    ctx->pc = 0x3653DCu;
    // 0x3653dc: 0xc0d94fc  jal         func_3653F0
    ctx->pc = 0x3653DCu;
    SET_GPR_U32(ctx, 31, 0x3653E4u);
    ctx->pc = 0x3653F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3653F0u, 0x3653DCu, 0x3653E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3653E4u;
label_3653e4:
    // 0x3653e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3653e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3653e8: 0x3e00008  jr          $ra
    ctx->pc = 0x3653E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3653ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3653E8u;
        // 0x3653ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3653E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3653F0u;
}
