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

// Function: sub_00715AE8
// Address: 0x715ae8 - 0x715b10
void sub_00715AE8_0x715ae8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00715AE8_0x715ae8");
#endif

    switch (ctx->pc) {
        case 0x715b00u: goto label_715b00;
        default: break;
    }

    ctx->pc = 0x715ae8u;

    // 0x715ae8: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x715ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x715aec: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x715aecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x715af0: 0x8c448950  lw          $a0, -0x76B0($v0)
    ctx->pc = 0x715af0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x938950u));
    // 0x715af4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x715af4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x715af8: 0xc1f724a  jal         func_7DC928
    ctx->pc = 0x715AF8u;
    SET_GPR_U32(ctx, 31, 0x715B00u);
    ctx->pc = 0x7DC928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC928u, 0x715AF8u, 0x715B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x715B00u;
label_715b00:
    // 0x715b00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x715b00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x715b04: 0x3e00008  jr          $ra
    ctx->pc = 0x715B04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x715B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715B04u;
        // 0x715b08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x715B04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x715B0Cu;
    // 0x715b0c: 0x0  nop
    ctx->pc = 0x715b0cu;
    // NOP
}
