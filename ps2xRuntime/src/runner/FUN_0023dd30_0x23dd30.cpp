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

// Function: FUN_0023dd30
// Address: 0x23dd30 - 0x23dd58
void FUN_0023dd30_0x23dd30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0023dd30_0x23dd30");
#endif

    switch (ctx->pc) {
        case 0x23dd48u: goto label_23dd48;
        default: break;
    }

    ctx->pc = 0x23dd30u;

    // 0x23dd30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23dd30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23dd34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23dd34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23dd38: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23dd38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23dd3c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x23dd3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23dd40: 0xc08f62a  jal         func_23D8A8
    ctx->pc = 0x23DD40u;
    SET_GPR_U32(ctx, 31, 0x23DD48u);
    ctx->pc = 0x23DD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DD40u;
    // 0x23dd44: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D8A8u, 0x23DD40u, 0x23DD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DD48u;
label_23dd48:
    // 0x23dd48: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x23dd48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23dd4c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23dd4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23dd50: 0x3e00008  jr          $ra
    ctx->pc = 0x23DD50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23DD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DD50u;
        // 0x23dd54: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23DD50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23DD58u;
}
