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

// Function: sub_007E0AF0
// Address: 0x7e0af0 - 0x7e0b10
void sub_007E0AF0_0x7e0af0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E0AF0_0x7e0af0");
#endif

    switch (ctx->pc) {
        case 0x7e0b00u: goto label_7e0b00;
        default: break;
    }

    ctx->pc = 0x7e0af0u;

    // 0x7e0af0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7e0af0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7e0af4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e0af4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e0af8: 0xc207d94  jal         func_81F650
    ctx->pc = 0x7E0AF8u;
    SET_GPR_U32(ctx, 31, 0x7E0B00u);
    ctx->pc = 0x7E0AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E0AF8u;
    // 0x7e0afc: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F650u, 0x7E0AF8u, 0x7E0B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E0B00u;
label_7e0b00:
    // 0x7e0b00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e0b00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e0b04: 0x3e00008  jr          $ra
    ctx->pc = 0x7E0B04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E0B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E0B04u;
        // 0x7e0b08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E0B04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E0B0Cu;
    // 0x7e0b0c: 0x0  nop
    ctx->pc = 0x7e0b0cu;
    // NOP
}
