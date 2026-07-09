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

// Function: FUN_0038e768
// Address: 0x38e768 - 0x38e790
void FUN_0038e768_0x38e768(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038e768_0x38e768");
#endif

    switch (ctx->pc) {
        case 0x38e784u: goto label_38e784;
        default: break;
    }

    ctx->pc = 0x38e768u;

    // 0x38e768: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x38e768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x38e76c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38e76cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x38e770: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38e770u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x38e774: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38e774u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x38e778: 0x24a50ea0  addiu       $a1, $a1, 0xEA0
    ctx->pc = 0x38e778u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3744));
    // 0x38e77c: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x38E77Cu;
    SET_GPR_U32(ctx, 31, 0x38E784u);
    ctx->pc = 0x38E780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38E77Cu;
    // 0x38e780: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38E77Cu, 0x38E784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38E784u;
label_38e784:
    // 0x38e784: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38e784u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x38e788: 0x3e00008  jr          $ra
    ctx->pc = 0x38E788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38E78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E788u;
        // 0x38e78c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E788u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38E790u;
}
