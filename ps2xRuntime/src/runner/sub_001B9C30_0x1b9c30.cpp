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

// Function: sub_001B9C30
// Address: 0x1b9c30 - 0x1b9c60
void sub_001B9C30_0x1b9c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B9C30_0x1b9c30");
#endif

    switch (ctx->pc) {
        case 0x1b9c40u: goto label_1b9c40;
        default: break;
    }

    ctx->pc = 0x1b9c30u;

    // 0x1b9c30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b9c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b9c34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b9c34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b9c38: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1B9C38u;
    SET_GPR_U32(ctx, 31, 0x1B9C40u);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1B9C38u, 0x1B9C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9C40u;
label_1b9c40:
    // 0x1b9c40: 0x30440001  andi        $a0, $v0, 0x1
    ctx->pc = 0x1b9c40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1b9c44: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1b9c44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b9c48: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1b9c48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1b9c4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b9c4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b9c50: 0x64100a  movz        $v0, $v1, $a0
    ctx->pc = 0x1b9c50u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x1b9c54: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9C54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B9C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9C54u;
        // 0x1b9c58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9C54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B9C5Cu;
    // 0x1b9c5c: 0x0  nop
    ctx->pc = 0x1b9c5cu;
    // NOP
}
