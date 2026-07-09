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

// Function: FUN_0039ca90
// Address: 0x39ca90 - 0x39cab8
void FUN_0039ca90_0x39ca90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039ca90_0x39ca90");
#endif

    switch (ctx->pc) {
        case 0x39caacu: goto label_39caac;
        default: break;
    }

    ctx->pc = 0x39ca90u;

    // 0x39ca90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39ca90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39ca94: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x39ca94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x39ca98: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x39ca98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x39ca9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39ca9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x39caa0: 0xaf823a68  sw          $v0, 0x3A68($gp)
    ctx->pc = 0x39caa0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 14952), GPR_U32(ctx, 2));
    // 0x39caa4: 0xc0e9538  jal         func_3A54E0
    ctx->pc = 0x39CAA4u;
    SET_GPR_U32(ctx, 31, 0x39CAACu);
    ctx->pc = 0x39CAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CAA4u;
    // 0x39caa8: 0x24a53b58  addiu       $a1, $a1, 0x3B58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x39CAA4u, 0x39CAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CAACu;
label_39caac:
    // 0x39caac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39caacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39cab0: 0x3e00008  jr          $ra
    ctx->pc = 0x39CAB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39CAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CAB0u;
        // 0x39cab4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39CAB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39CAB8u;
}
