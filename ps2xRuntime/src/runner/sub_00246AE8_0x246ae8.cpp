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

// Function: sub_00246AE8
// Address: 0x246ae8 - 0x246b10
void sub_00246AE8_0x246ae8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00246AE8_0x246ae8");
#endif

    switch (ctx->pc) {
        case 0x246afcu: goto label_246afc;
        default: break;
    }

    ctx->pc = 0x246ae8u;

    // 0x246ae8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x246ae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x246aec: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x246aecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x246af0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x246af0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x246af4: 0xc07531c  jal         func_1D4C70
    ctx->pc = 0x246AF4u;
    SET_GPR_U32(ctx, 31, 0x246AFCu);
    ctx->pc = 0x246AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246AF4u;
    // 0x246af8: 0x24844c98  addiu       $a0, $a0, 0x4C98 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4C70u, 0x246AF4u, 0x246AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246AFCu;
label_246afc:
    // 0x246afc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x246afcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x246b00: 0xaf80e2d0  sw          $zero, -0x1D30($gp)
    ctx->pc = 0x246b00u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959824), GPR_U32(ctx, 0));
    // 0x246b04: 0x3e00008  jr          $ra
    ctx->pc = 0x246B04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x246B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246B04u;
        // 0x246b08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246B04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x246B0Cu;
    // 0x246b0c: 0x0  nop
    ctx->pc = 0x246b0cu;
    // NOP
}
