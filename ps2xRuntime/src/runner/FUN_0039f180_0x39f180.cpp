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

// Function: FUN_0039f180
// Address: 0x39f180 - 0x39f1a8
void FUN_0039f180_0x39f180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039f180_0x39f180");
#endif

    switch (ctx->pc) {
        case 0x39f19cu: goto label_39f19c;
        default: break;
    }

    ctx->pc = 0x39f180u;

    // 0x39f180: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39f180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39f184: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x39f184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x39f188: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x39f188u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x39f18c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39f18cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x39f190: 0xaf823c28  sw          $v0, 0x3C28($gp)
    ctx->pc = 0x39f190u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 15400), GPR_U32(ctx, 2));
    // 0x39f194: 0xc0e9538  jal         func_3A54E0
    ctx->pc = 0x39F194u;
    SET_GPR_U32(ctx, 31, 0x39F19Cu);
    ctx->pc = 0x39F198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F194u;
    // 0x39f198: 0x24a54a28  addiu       $a1, $a1, 0x4A28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18984));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x39F194u, 0x39F19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F19Cu;
label_39f19c:
    // 0x39f19c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39f19cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39f1a0: 0x3e00008  jr          $ra
    ctx->pc = 0x39F1A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39F1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F1A0u;
        // 0x39f1a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39F1A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39F1A8u;
}
