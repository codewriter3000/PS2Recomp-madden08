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

// Function: sub_003CC898
// Address: 0x3cc898 - 0x3cc8c0
void sub_003CC898_0x3cc898(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003CC898_0x3cc898");
#endif

    switch (ctx->pc) {
        case 0x3cc8b0u: goto label_3cc8b0;
        default: break;
    }

    ctx->pc = 0x3cc898u;

    // 0x3cc898: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3cc898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3cc89c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3cc89cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cc8a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cc8a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3cc8a4: 0x8c85000c  lw          $a1, 0xC($a0)
    ctx->pc = 0x3cc8a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x3cc8a8: 0xc0f975c  jal         func_3E5D70
    ctx->pc = 0x3CC8A8u;
    SET_GPR_U32(ctx, 31, 0x3CC8B0u);
    ctx->pc = 0x3CC8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CC8A8u;
    // 0x3cc8ac: 0x8c840014  lw          $a0, 0x14($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E5D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E5D70u, 0x3CC8A8u, 0x3CC8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CC8B0u;
label_3cc8b0:
    // 0x3cc8b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cc8b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3cc8b4: 0x3e00008  jr          $ra
    ctx->pc = 0x3CC8B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CC8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC8B4u;
        // 0x3cc8b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CC8B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CC8BCu;
    // 0x3cc8bc: 0x0  nop
    ctx->pc = 0x3cc8bcu;
    // NOP
}
