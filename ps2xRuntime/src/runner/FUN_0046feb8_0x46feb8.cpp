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

// Function: FUN_0046feb8
// Address: 0x46feb8 - 0x46fef0
void FUN_0046feb8_0x46feb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046feb8_0x46feb8");
#endif

    switch (ctx->pc) {
        case 0x46fee0u: goto label_46fee0;
        default: break;
    }

    ctx->pc = 0x46feb8u;

    // 0x46feb8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x46feb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x46febc: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x46febcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46fec0: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x46fec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x46fec4: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x46fec4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x46fec8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x46fec8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x46fecc: 0x24a55710  addiu       $a1, $a1, 0x5710
    ctx->pc = 0x46feccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22288));
    // 0x46fed0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x46fed0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x46fed4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x46fed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46fed8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x46FED8u;
    SET_GPR_U32(ctx, 31, 0x46FEE0u);
    ctx->pc = 0x46FEDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46FED8u;
    // 0x46fedc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x46FED8u, 0x46FEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46FEE0u;
label_46fee0:
    // 0x46fee0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x46fee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46fee4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x46fee4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46fee8: 0x3e00008  jr          $ra
    ctx->pc = 0x46FEE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46FEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46FEE8u;
        // 0x46feec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46FEE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46FEF0u;
}
