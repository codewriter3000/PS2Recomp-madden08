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

// Function: sub_006D8B00
// Address: 0x6d8b00 - 0x6d8b20
void sub_006D8B00_0x6d8b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D8B00_0x6d8b00");
#endif

    switch (ctx->pc) {
        case 0x6d8b10u: goto label_6d8b10;
        default: break;
    }

    ctx->pc = 0x6d8b00u;

    // 0x6d8b00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6d8b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6d8b04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6d8b04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6d8b08: 0xc19bca4  jal         func_66F290
    ctx->pc = 0x6D8B08u;
    SET_GPR_U32(ctx, 31, 0x6D8B10u);
    ctx->pc = 0x66F290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F290u, 0x6D8B08u, 0x6D8B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8B10u;
label_6d8b10:
    // 0x6d8b10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d8b10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d8b14: 0x3e00008  jr          $ra
    ctx->pc = 0x6D8B14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D8B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D8B14u;
        // 0x6d8b18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D8B14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D8B1Cu;
    // 0x6d8b1c: 0x0  nop
    ctx->pc = 0x6d8b1cu;
    // NOP
}
