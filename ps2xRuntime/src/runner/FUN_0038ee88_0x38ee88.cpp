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

// Function: FUN_0038ee88
// Address: 0x38ee88 - 0x38eea8
void FUN_0038ee88_0x38ee88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038ee88_0x38ee88");
#endif

    switch (ctx->pc) {
        case 0x38ee9cu: goto label_38ee9c;
        default: break;
    }

    ctx->pc = 0x38ee88u;

    // 0x38ee88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x38ee88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x38ee8c: 0x24840018  addiu       $a0, $a0, 0x18
    ctx->pc = 0x38ee8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    // 0x38ee90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38ee90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x38ee94: 0xc117104  jal         func_45C410
    ctx->pc = 0x38EE94u;
    SET_GPR_U32(ctx, 31, 0x38EE9Cu);
    ctx->pc = 0x38EE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38EE94u;
    // 0x38ee98: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x38EE94u, 0x38EE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38EE9Cu;
label_38ee9c:
    // 0x38ee9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38ee9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x38eea0: 0x3e00008  jr          $ra
    ctx->pc = 0x38EEA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38EEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EEA0u;
        // 0x38eea4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38EEA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38EEA8u;
}
