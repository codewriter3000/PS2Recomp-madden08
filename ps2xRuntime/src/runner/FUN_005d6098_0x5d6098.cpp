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

// Function: FUN_005d6098
// Address: 0x5d6098 - 0x5d60c0
void FUN_005d6098_0x5d6098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005d6098_0x5d6098");
#endif

    switch (ctx->pc) {
        case 0x5d60b4u: goto label_5d60b4;
        default: break;
    }

    ctx->pc = 0x5d6098u;

    // 0x5d6098: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5d6098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5d609c: 0x8f8399b8  lw          $v1, -0x6648($gp)
    ctx->pc = 0x5d609cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941112)));
    // 0x5d60a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5d60a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5d60a4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x5d60a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d60a8: 0xac650010  sw          $a1, 0x10($v1)
    ctx->pc = 0x5d60a8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 5));
    // 0x5d60ac: 0xc1757ca  jal         func_5D5F28
    ctx->pc = 0x5D60ACu;
    SET_GPR_U32(ctx, 31, 0x5D60B4u);
    ctx->pc = 0x5D60B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D60ACu;
    // 0x5d60b0: 0xac62000c  sw          $v0, 0xC($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5F28u, 0x5D60ACu, 0x5D60B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D60B4u;
label_5d60b4:
    // 0x5d60b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5d60b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d60b8: 0x3e00008  jr          $ra
    ctx->pc = 0x5D60B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D60BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D60B8u;
        // 0x5d60bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D60B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D60C0u;
}
