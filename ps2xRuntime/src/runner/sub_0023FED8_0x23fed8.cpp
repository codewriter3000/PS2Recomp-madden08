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

// Function: sub_0023FED8
// Address: 0x23fed8 - 0x23ff20
void sub_0023FED8_0x23fed8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023FED8_0x23fed8");
#endif

    switch (ctx->pc) {
        case 0x23fef8u: goto label_23fef8;
        case 0x23ff00u: goto label_23ff00;
        case 0x23ff08u: goto label_23ff08;
        default: break;
    }

    ctx->pc = 0x23fed8u;

    // 0x23fed8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23fed8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23fedc: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23fedcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23fee0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23fee0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23fee4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23fee4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23fee8: 0x24a5d4d0  addiu       $a1, $a1, -0x2B30
    ctx->pc = 0x23fee8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956240));
    // 0x23feec: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23feecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23fef0: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x23FEF0u;
    SET_GPR_U32(ctx, 31, 0x23FEF8u);
    ctx->pc = 0x23FEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FEF0u;
    // 0x23fef4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x23FEF0u, 0x23FEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FEF8u;
label_23fef8:
    // 0x23fef8: 0xc19b6a0  jal         func_66DA80
    ctx->pc = 0x23FEF8u;
    SET_GPR_U32(ctx, 31, 0x23FF00u);
    ctx->pc = 0x66DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA80u, 0x23FEF8u, 0x23FF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FF00u;
label_23ff00:
    // 0x23ff00: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x23FF00u;
    SET_GPR_U32(ctx, 31, 0x23FF08u);
    ctx->pc = 0x23FF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FF00u;
    // 0x23ff04: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x23FF00u, 0x23FF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FF08u;
label_23ff08:
    // 0x23ff08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23ff08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23ff0c: 0x3e00008  jr          $ra
    ctx->pc = 0x23FF0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23FF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FF0Cu;
        // 0x23ff10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23FF0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23FF14u;
    // 0x23ff14: 0x0  nop
    ctx->pc = 0x23ff14u;
    // NOP
    // 0x23ff18: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x23ff18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x23ff1c: 0x0  nop
    ctx->pc = 0x23ff1cu;
    // NOP
}
