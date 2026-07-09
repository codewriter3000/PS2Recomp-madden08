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

// Function: sub_007B7AD8
// Address: 0x7b7ad8 - 0x7b7af8
void sub_007B7AD8_0x7b7ad8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B7AD8_0x7b7ad8");
#endif

    switch (ctx->pc) {
        case 0x7b7ae8u: goto label_7b7ae8;
        default: break;
    }

    ctx->pc = 0x7b7ad8u;

    // 0x7b7ad8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7b7ad8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7b7adc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b7adcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b7ae0: 0xc1edebe  jal         func_7B7AF8
    ctx->pc = 0x7B7AE0u;
    SET_GPR_U32(ctx, 31, 0x7B7AE8u);
    ctx->pc = 0x7B7AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B7AE0u;
    // 0x7b7ae4: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B7AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B7AF8u, 0x7B7AE0u, 0x7B7AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B7AE8u;
label_7b7ae8:
    // 0x7b7ae8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b7ae8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b7aec: 0x3e00008  jr          $ra
    ctx->pc = 0x7B7AECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B7AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B7AECu;
        // 0x7b7af0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B7AECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B7AF4u;
    // 0x7b7af4: 0x0  nop
    ctx->pc = 0x7b7af4u;
    // NOP
}
