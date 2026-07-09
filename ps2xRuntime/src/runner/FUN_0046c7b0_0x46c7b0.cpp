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

// Function: FUN_0046c7b0
// Address: 0x46c7b0 - 0x46c7e0
void FUN_0046c7b0_0x46c7b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046c7b0_0x46c7b0");
#endif

    switch (ctx->pc) {
        case 0x46c7d4u: goto label_46c7d4;
        default: break;
    }

    ctx->pc = 0x46c7b0u;

    // 0x46c7b0: 0x24030034  addiu       $v1, $zero, 0x34
    ctx->pc = 0x46c7b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x46c7b4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x46c7b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x46c7b8: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x46c7b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x46c7bc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x46c7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x46c7c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46c7c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46c7c4: 0x24423590  addiu       $v0, $v0, 0x3590
    ctx->pc = 0x46c7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13712));
    // 0x46c7c8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x46c7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x46c7cc: 0xc1f3598  jal         func_7CD660
    ctx->pc = 0x46C7CCu;
    SET_GPR_U32(ctx, 31, 0x46C7D4u);
    ctx->pc = 0x46C7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46C7CCu;
    // 0x46c7d0: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD660u, 0x46C7CCu, 0x46C7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46C7D4u;
label_46c7d4:
    // 0x46c7d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46c7d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46c7d8: 0x3e00008  jr          $ra
    ctx->pc = 0x46C7D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46C7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46C7D8u;
        // 0x46c7dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46C7D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46C7E0u;
}
