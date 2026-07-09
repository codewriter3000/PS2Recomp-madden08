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

// Function: sub_002C3ED0
// Address: 0x2c3ed0 - 0x2c3f00
void sub_002C3ED0_0x2c3ed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C3ED0_0x2c3ed0");
#endif

    switch (ctx->pc) {
        case 0x2c3ee0u: goto label_2c3ee0;
        default: break;
    }

    ctx->pc = 0x2c3ed0u;

    // 0x2c3ed0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c3ed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2c3ed4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c3ed4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c3ed8: 0xc0b0f96  jal         func_2C3E58
    ctx->pc = 0x2C3ED8u;
    SET_GPR_U32(ctx, 31, 0x2C3EE0u);
    ctx->pc = 0x2C3E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3E58u, 0x2C3ED8u, 0x2C3EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3EE0u;
label_2c3ee0:
    // 0x2c3ee0: 0x278306c8  addiu       $v1, $gp, 0x6C8
    ctx->pc = 0x2c3ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 1736));
    // 0x2c3ee4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2c3ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2c3ee8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2c3ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2c3eec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c3eecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c3ef0: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x2c3ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x2c3ef4: 0x3e00008  jr          $ra
    ctx->pc = 0x2C3EF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C3EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3EF4u;
        // 0x2c3ef8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C3EF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C3EFCu;
    // 0x2c3efc: 0x0  nop
    ctx->pc = 0x2c3efcu;
    // NOP
}
