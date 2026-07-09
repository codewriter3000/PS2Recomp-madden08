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

// Function: FUN_0046fe90
// Address: 0x46fe90 - 0x46feb8
void FUN_0046fe90_0x46fe90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046fe90_0x46fe90");
#endif

    switch (ctx->pc) {
        case 0x46feacu: goto label_46feac;
        default: break;
    }

    ctx->pc = 0x46fe90u;

    // 0x46fe90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x46fe90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x46fe94: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x46fe94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46fe98: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x46fe98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x46fe9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46fe9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46fea0: 0x24a556d0  addiu       $a1, $a1, 0x56D0
    ctx->pc = 0x46fea0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22224));
    // 0x46fea4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x46FEA4u;
    SET_GPR_U32(ctx, 31, 0x46FEACu);
    ctx->pc = 0x46FEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46FEA4u;
    // 0x46fea8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x46FEA4u, 0x46FEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46FEACu;
label_46feac:
    // 0x46feac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46feacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46feb0: 0x3e00008  jr          $ra
    ctx->pc = 0x46FEB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46FEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46FEB0u;
        // 0x46feb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46FEB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46FEB8u;
}
