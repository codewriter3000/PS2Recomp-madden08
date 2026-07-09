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

// Function: FUN_003a0868
// Address: 0x3a0868 - 0x3a0890
void FUN_003a0868_0x3a0868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a0868_0x3a0868");
#endif

    switch (ctx->pc) {
        case 0x3a0884u: goto label_3a0884;
        default: break;
    }

    ctx->pc = 0x3a0868u;

    // 0x3a0868: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a0868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a086c: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x3a086cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x3a0870: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3a0870u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3a0874: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a0874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a0878: 0xaf823d10  sw          $v0, 0x3D10($gp)
    ctx->pc = 0x3a0878u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 15632), GPR_U32(ctx, 2));
    // 0x3a087c: 0xc0e9538  jal         func_3A54E0
    ctx->pc = 0x3A087Cu;
    SET_GPR_U32(ctx, 31, 0x3A0884u);
    ctx->pc = 0x3A0880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A087Cu;
    // 0x3a0880: 0x24a55090  addiu       $a1, $a1, 0x5090 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x3A087Cu, 0x3A0884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0884u;
label_3a0884:
    // 0x3a0884: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a0884u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a0888: 0x3e00008  jr          $ra
    ctx->pc = 0x3A0888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A088Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0888u;
        // 0x3a088c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A0890u;
}
