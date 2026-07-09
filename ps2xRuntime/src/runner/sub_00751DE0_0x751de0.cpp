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

// Function: sub_00751DE0
// Address: 0x751de0 - 0x751e18
void sub_00751DE0_0x751de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00751DE0_0x751de0");
#endif

    switch (ctx->pc) {
        case 0x751df0u: goto label_751df0;
        case 0x751e04u: goto label_751e04;
        default: break;
    }

    ctx->pc = 0x751de0u;

    // 0x751de0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x751de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x751de4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x751de4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x751de8: 0xc11f35a  jal         func_47CD68
    ctx->pc = 0x751DE8u;
    SET_GPR_U32(ctx, 31, 0x751DF0u);
    ctx->pc = 0x47CD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47CD68u, 0x751DE8u, 0x751DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x751DF0u;
label_751df0:
    // 0x751df0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x751df0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x751df4: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x751df4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x751df8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x751df8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x751dfc: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x751DFCu;
    SET_GPR_U32(ctx, 31, 0x751E04u);
    ctx->pc = 0x751E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x751DFCu;
    // 0x751e00: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x751DFCu, 0x751E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x751E04u;
label_751e04:
    // 0x751e04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x751e04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x751e08: 0xaf82cfa0  sw          $v0, -0x3060($gp)
    ctx->pc = 0x751e08u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954912), GPR_U32(ctx, 2));
    // 0x751e0c: 0x3e00008  jr          $ra
    ctx->pc = 0x751E0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x751E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751E0Cu;
        // 0x751e10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x751E0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x751E14u;
    // 0x751e14: 0x0  nop
    ctx->pc = 0x751e14u;
    // NOP
}
