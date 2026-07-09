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

// Function: sub_00590EA0
// Address: 0x590ea0 - 0x590ec8
void sub_00590EA0_0x590ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00590EA0_0x590ea0");
#endif

    switch (ctx->pc) {
        case 0x590eb0u: goto label_590eb0;
        case 0x590eb8u: goto label_590eb8;
        default: break;
    }

    ctx->pc = 0x590ea0u;

    // 0x590ea0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x590ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x590ea4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x590ea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x590ea8: 0xc1fd4a8  jal         func_7F52A0
    ctx->pc = 0x590EA8u;
    SET_GPR_U32(ctx, 31, 0x590EB0u);
    ctx->pc = 0x7F52A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F52A0u, 0x590EA8u, 0x590EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x590EB0u;
label_590eb0:
    // 0x590eb0: 0xc1f34ce  jal         func_7CD338
    ctx->pc = 0x590EB0u;
    SET_GPR_U32(ctx, 31, 0x590EB8u);
    ctx->pc = 0x590EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x590EB0u;
    // 0x590eb4: 0x2404001d  addiu       $a0, $zero, 0x1D (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD338u, 0x590EB0u, 0x590EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x590EB8u;
label_590eb8:
    // 0x590eb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x590eb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x590ebc: 0x3e00008  jr          $ra
    ctx->pc = 0x590EBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x590EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x590EBCu;
        // 0x590ec0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x590EBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x590EC4u;
    // 0x590ec4: 0x0  nop
    ctx->pc = 0x590ec4u;
    // NOP
}
