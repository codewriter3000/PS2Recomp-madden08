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

// Function: sub_0061CAB8
// Address: 0x61cab8 - 0x61cad8
void sub_0061CAB8_0x61cab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0061CAB8_0x61cab8");
#endif

    switch (ctx->pc) {
        case 0x61cac8u: goto label_61cac8;
        default: break;
    }

    ctx->pc = 0x61cab8u;

    // 0x61cab8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x61cab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x61cabc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x61cabcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x61cac0: 0xc1a0518  jal         func_681460
    ctx->pc = 0x61CAC0u;
    SET_GPR_U32(ctx, 31, 0x61CAC8u);
    ctx->pc = 0x681460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x681460u, 0x61CAC0u, 0x61CAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61CAC8u;
label_61cac8:
    // 0x61cac8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61cac8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x61cacc: 0x3e00008  jr          $ra
    ctx->pc = 0x61CACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61CAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61CACCu;
        // 0x61cad0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61CACCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61CAD4u;
    // 0x61cad4: 0x0  nop
    ctx->pc = 0x61cad4u;
    // NOP
}
