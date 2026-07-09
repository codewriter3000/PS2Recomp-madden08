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

// Function: sub_0045ECF8
// Address: 0x45ecf8 - 0x45ed18
void sub_0045ECF8_0x45ecf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045ECF8_0x45ecf8");
#endif

    switch (ctx->pc) {
        case 0x45ed08u: goto label_45ed08;
        default: break;
    }

    ctx->pc = 0x45ecf8u;

    // 0x45ecf8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x45ecf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x45ecfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45ecfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45ed00: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x45ED00u;
    SET_GPR_U32(ctx, 31, 0x45ED08u);
    ctx->pc = 0x45ED04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45ED00u;
    // 0x45ed04: 0x8c840008  lw          $a0, 0x8($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x45ED00u, 0x45ED08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45ED08u;
label_45ed08:
    // 0x45ed08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45ed08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45ed0c: 0x3e00008  jr          $ra
    ctx->pc = 0x45ED0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45ED10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45ED0Cu;
        // 0x45ed10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45ED0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45ED14u;
    // 0x45ed14: 0x0  nop
    ctx->pc = 0x45ed14u;
    // NOP
}
