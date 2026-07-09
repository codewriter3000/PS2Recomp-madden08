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

// Function: sub_0058CFC0
// Address: 0x58cfc0 - 0x58cff0
void sub_0058CFC0_0x58cfc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058CFC0_0x58cfc0");
#endif

    switch (ctx->pc) {
        case 0x58cfe0u: goto label_58cfe0;
        default: break;
    }

    ctx->pc = 0x58cfc0u;

    // 0x58cfc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x58cfc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x58cfc4: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x58cfc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x58cfc8: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x58cfc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x58cfcc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x58cfccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58cfd0: 0x8f849678  lw          $a0, -0x6988($gp)
    ctx->pc = 0x58cfd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940280)));
    // 0x58cfd4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x58cfd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x58cfd8: 0xc1f35b4  jal         func_7CD6D0
    ctx->pc = 0x58CFD8u;
    SET_GPR_U32(ctx, 31, 0x58CFE0u);
    ctx->pc = 0x58CFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58CFD8u;
    // 0x58cfdc: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD6D0u, 0x58CFD8u, 0x58CFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58CFE0u;
label_58cfe0:
    // 0x58cfe0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x58cfe0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58cfe4: 0x3e00008  jr          $ra
    ctx->pc = 0x58CFE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58CFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58CFE4u;
        // 0x58cfe8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58CFE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58CFECu;
    // 0x58cfec: 0x0  nop
    ctx->pc = 0x58cfecu;
    // NOP
}
