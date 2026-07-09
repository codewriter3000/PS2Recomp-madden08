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

// Function: sub_0069EFB8
// Address: 0x69efb8 - 0x69efd8
void sub_0069EFB8_0x69efb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0069EFB8_0x69efb8");
#endif

    switch (ctx->pc) {
        case 0x69efc8u: goto label_69efc8;
        default: break;
    }

    ctx->pc = 0x69efb8u;

    // 0x69efb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x69efb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x69efbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69efbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69efc0: 0xc1d2fb8  jal         func_74BEE0
    ctx->pc = 0x69EFC0u;
    SET_GPR_U32(ctx, 31, 0x69EFC8u);
    ctx->pc = 0x74BEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74BEE0u, 0x69EFC0u, 0x69EFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69EFC8u;
label_69efc8:
    // 0x69efc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69efc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69efcc: 0x3e00008  jr          $ra
    ctx->pc = 0x69EFCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69EFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69EFCCu;
        // 0x69efd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69EFCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69EFD4u;
    // 0x69efd4: 0x0  nop
    ctx->pc = 0x69efd4u;
    // NOP
}
