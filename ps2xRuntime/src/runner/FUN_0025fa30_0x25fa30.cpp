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

// Function: FUN_0025fa30
// Address: 0x25fa30 - 0x25fa60
void FUN_0025fa30_0x25fa30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0025fa30_0x25fa30");
#endif

    switch (ctx->pc) {
        case 0x25fa54u: goto label_25fa54;
        default: break;
    }

    ctx->pc = 0x25fa30u;

    // 0x25fa30: 0x3c025256  lui         $v0, 0x5256
    ctx->pc = 0x25fa30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21078 << 16));
    // 0x25fa34: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25fa34u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25fa38: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x25fa38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25fa3c: 0x34424f50  ori         $v0, $v0, 0x4F50
    ctx->pc = 0x25fa3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20304);
    // 0x25fa40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25fa40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25fa44: 0xaf83eb6c  sw          $v1, -0x1494($gp)
    ctx->pc = 0x25fa44u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294962028), GPR_U32(ctx, 3));
    // 0x25fa48: 0xaf82eb74  sw          $v0, -0x148C($gp)
    ctx->pc = 0x25fa48u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294962036), GPR_U32(ctx, 2));
    // 0x25fa4c: 0xc097e70  jal         func_25F9C0
    ctx->pc = 0x25FA4Cu;
    SET_GPR_U32(ctx, 31, 0x25FA54u);
    ctx->pc = 0x25FA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FA4Cu;
    // 0x25fa50: 0xaf83eb70  sw          $v1, -0x1490($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294962032), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F9C0u, 0x25FA4Cu, 0x25FA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FA54u;
label_25fa54:
    // 0x25fa54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25fa54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25fa58: 0x3e00008  jr          $ra
    ctx->pc = 0x25FA58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25FA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FA58u;
        // 0x25fa5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25FA58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25FA60u;
}
